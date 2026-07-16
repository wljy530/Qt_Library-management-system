#include "cell_usermgr.h"
#include "ui_cell_usermgr.h"
#include "lib/m_sql.h"
#include <QMessageBox>
#include <QFileDialog>
#include <QTextCodec>

Cell_Usermgr::Cell_Usermgr(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Cell_Usermgr)
{
    ui->setupUi(this);

    ui->comboBox->addItem("用户编号", "userid");
    ui->comboBox->addItem("用户名", "username");
    ui->comboBox->addItem("密码", "password");
    ui->comboBox->addItem("学院", "college");
    ui->comboBox->addItem("班级", "class");
    ui->comboBox->addItem("身份", "identify");

    ui->tableView->setModel(&m_model);
    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);   // 单击选中整行
    ui->tableView->setSelectionMode(QAbstractItemView::SingleSelection);  // 只允许选中一行
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);    // 不可编辑
}

Cell_Usermgr::~Cell_Usermgr()
{
    delete ui;
}

void Cell_Usermgr::initPage(QString searchKey)
{
    // 查询数据库并显示
    QString field = ui->comboBox->currentData().toString();
    QVector<stUser> userlist = SqlMgr::getInstance()->fuzzyGetUsers(field, searchKey);
    m_model.clear();

    // 设置横向表头标签
    m_model.setHorizontalHeaderLabels({"用户id", "用户名", "密码", "学院", "班级", "身份"});

    for(const auto &u : userlist)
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

void Cell_Usermgr::clearSearchBox()  // 清空搜索框
{
    ui->search_user->clear();
}

void Cell_Usermgr::on_import_userBtn_clicked()  // 导入用户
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

        QVector<stUser> userdatas;  // 从文件中导入的数据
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

            if(datalist.size()!=6)  // 缺少数据个数
            {
                QMessageBox::warning(nullptr, "错误", QString("第%1行字段数错误（应为6个）").arg(lineNum));
                f.close(); // 关闭文件
                return;
            }

            // 去除每个字段的前后空格（避免CSV中字段带多余空格）
            for(auto &data : datalist)
            {
                data = data.trimmed();
            }

            userdatas.append(stUser(datalist));
            lineNum++;
        }

        bool result = SqlMgr::getInstance()->add_users(userdatas);
        if(!result)
            QMessageBox::critical(this, "失败", "导入数据库失败");
        else
            QMessageBox::information(nullptr, "成功", QString("共导入%1条用户数据").arg(userdatas.size()));

        ui->search_user->clear();
        this->initPage();
        f.close();
    }
}

void Cell_Usermgr::on_delete_userBtn_clicked()  // 删除用户
{
    int row = ui->tableView->currentIndex().row();  // 返回选中行号
    if(row<0)
    {
        QMessageBox::information(this, "提示", "无选中用户");
        return;
    }

    if(QMessageBox::question(this, "确认删除", "是否删除选中的用户？") != QMessageBox::Yes)
    {
        return;
    }

    if (!m_model.item(row, 0)) return;
    int userid = m_model.item(row,0)->text().toInt();  // 获取用户id

    if(SqlMgr::getInstance()->isUsing_user(userid))
    {
        QMessageBox::critical(this, "错误", "该用户还有借阅记录或预约记录存在，不可删除！");
        return;
    }

    bool result = SqlMgr::getInstance()->delete_user(userid);
    if(!result)
    {
        QMessageBox::critical(this, "错误", "删除失败");
    }
    else
    {
        QMessageBox::information(this, "成功", "用户删除成功");
    }

    this->initPage();  // 更新界面

}

void Cell_Usermgr::on_search_user_textChanged(const QString &arg1)  // 模糊搜索(用户名、学院、班级)
{
    QString searchType = ui->comboBox->currentData().toString();
    this->initPage(arg1);
}

