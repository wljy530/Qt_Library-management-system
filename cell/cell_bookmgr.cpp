#include "cell_bookmgr.h"
#include "ui_cell_bookmgr.h"
#include "lib/m_sql.h"
#include "dlg_bookoperation.h"
#include "QMessageBox"
#include <QFileDialog>
#include <QDir>
#include <QTextCodec>

Cell_Bookmgr::Cell_Bookmgr(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Cell_Bookmgr)
{
    ui->setupUi(this);

    ui->comboBox->addItem("ISBN编号", "bookid");
    ui->comboBox->addItem("书名", "bookname");
    ui->comboBox->addItem("作者", "author");
    ui->comboBox->addItem("类型1", "type1");
    ui->comboBox->addItem("类型2", "type2");
    ui->comboBox->addItem("类型3", "type3");
    ui->comboBox->addItem("库存", "stock");

    ui->tableView->setModel(&m_model);
    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);   // 单击选中整行
    ui->tableView->setSelectionMode(QAbstractItemView::SingleSelection);  // 只允许选中一行
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);    // 不可编辑
}

Cell_Bookmgr::~Cell_Bookmgr()
{
    delete ui;
}

void Cell_Bookmgr::initPage(SearchType type, QString searchKey)  // 初始化窗口，默认参数确保搜索框不输入也可以显示表格
{
    // 查询数据库并显示
    QString field = ui->comboBox->currentData().toString();
    QVector<stBook> booklist = SqlMgr::getInstance()->getBooks(type, field, searchKey);
    m_model.clear();

    // 设置横向表头标签
    m_model.setHorizontalHeaderLabels({"ISBN编号", "书名", "作者", "价格", "类型1", "类型2", "类型3", "库存"});

    for(const auto &u : booklist)
    {
        QList<QStandardItem*> items;
        for(const auto &data : u.toVariantList())
        {
            items.append(new QStandardItem(data.toString()));
            items.last()->setTextAlignment(Qt::AlignCenter);  // 设置居中
        }

        m_model.appendRow(items);
    }

    ui->tableView->resizeColumnsToContents();  // 自动调整列宽
}

void Cell_Bookmgr::clearSearchBox()  // 清空搜索框
{
    ui->search_books->clear();
}

void Cell_Bookmgr::on_add_bookBtn_clicked()     // 增加图书
{
    Dlg_BookOperation dlg_bookoperation;
    dlg_bookoperation.exec();
    this->initPage();
}

void Cell_Bookmgr::on_update_bookBtn_clicked()  // 修改图书
{
    int row = ui->tableView->currentIndex().row();
    if(row<0)
    {
        QMessageBox::information(this, "信息", "无选中图书");
    }
    else
    {
        int bookid = m_model.item(row, 0)->text().toInt();  // 获取图书id
        Dlg_BookOperation dlg_bookoperation;
        dlg_bookoperation.initPage(bookid);  // 显示修改图书界面，传入对应编号的图书信息

        int result = dlg_bookoperation.exec();
        if(result == QDialog::Accepted)
        {
            QMessageBox::information(this, "成功", "图书信息修改成功！");
            this->initPage();  // 刷新界面
        }
    }
}

void Cell_Bookmgr::on_delete_bookBtn_clicked()  // 删除图书
{
    int row = ui->tableView->currentIndex().row();  // 返回选中行号
    if(row<0)
    {
        QMessageBox::information(this, "提示", "无选中图书");
        return;
    }

    if(QMessageBox::question(this, "确认删除", "是否删除选中的图书？") != QMessageBox::Yes)
    {
        return;
    }

    if (!m_model.item(row, 0)) return;
    int bookid = m_model.item(row,0)->text().toInt();  // 获取图书id

    if(SqlMgr::getInstance()->isUsing_book(bookid))
    {
        QMessageBox::critical(this, "失败", "该图书正在被预约或借阅，不可删除！");
        return;
    }

    bool result = SqlMgr::getInstance()->delete_book(bookid);
    if(!result)
    {
        QMessageBox::critical(this, "错误", "删除失败");
    }
    else
    {
        QMessageBox::information(this, "成功", "图书删除成功");
    }

    this->initPage();  // 更新界面
}

void Cell_Bookmgr::on_load_booksBtn_clicked()   // 导入图书
{
    QString dataPath = QApplication::applicationDirPath() + "/../data";  // 默认路径
    QDir dir;
    if(!dir.exists((dataPath))) dir.mkdir(dataPath);
    QString filter = "文本文件(*.csv *.txt)";  // 仅可选择 CSV 和 TXT 文件

    QString strPath = QFileDialog::getOpenFileName(this, "输入文件路径", dataPath, filter);

    if(!strPath.isEmpty())
    {
        QFile f(strPath);
        // 以只读+文本模式打开，避免二进制读取导致的编码问题
        if (!f.open(QFile::ReadOnly | QFile::Text))
        {
            QMessageBox::warning(nullptr, "错误", "文件打开失败：" + f.errorString());
            return;
        }

        QVector<stBook> bookdatas;  // 从文件中导入的数据
        int lineNum = 1;

        QTextCodec *gbkCodec = QTextCodec::codecForName("GBK");  // 初始化 GBK 编码的解码器
        if (!gbkCodec)
        {
            QMessageBox::warning(nullptr, "错误", "不支持GBK编码！");
            f.close();
            return;
        }

        while(!f.atEnd())  // 逐行读取
        {
            // 解决乱码
            QByteArray lineBytes = f.readLine();  // 读取GBK编码的原始字节
            QString str = gbkCodec->toUnicode(lineBytes);  // 将 GBK 编码解码成 Unicode 编码(UTF-16)

            if(str.isEmpty()) continue;  // 跳过空行

            str = str.trimmed();  // 去除首尾 ASCII 字符(\n,\t)和空格
            QStringList datalist = str.split(",", Qt::KeepEmptyParts);  // 以','分割字符串，分割时不跳过空字段（方便查错）

            if(datalist.size()!=8)  // 缺少数据个数
            {
                QMessageBox::warning(nullptr, "错误", QString("第%1行字段数错误（应为8个）").arg(lineNum));
                f.close(); // 关闭文件
                return;
            }

            // 去除每个字段的前后空格（避免CSV中字段带多余空格）
            for(auto &data : datalist)
            {
                data = data.trimmed();
            }

            bookdatas.append(stBook(datalist));
            lineNum++;
        }

        bool result = SqlMgr::getInstance()->operate_book(bookdatas, -1);  // 传入-1即是增加图书
        if(!result)
            QMessageBox::critical(this, "失败", "导入数据库失败");
        else
            QMessageBox::information(nullptr, "成功", QString("共导入%1条图书数据").arg(bookdatas.size()));

        ui->search_books->clear();
        this->initPage();
        f.close();
    }
}

void Cell_Bookmgr::on_search_books_textChanged(const QString &arg1)  // 模糊搜索(ISBN编号、书名、作者、类型、库存)
{
    this->initPage(SearchType::fuzzy, arg1);
}

