#include "cell_user_book.h"
#include "ui_cell_user_book.h"
#include "lib/m_sql.h"
#include <QMessageBox>
#include "dlg_login.h"
#include <QSqlQuery>
#include <QDebug>

Cell_User_Book::Cell_User_Book(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Cell_User_Book)
{
    ui->setupUi(this);
    ui->tableView->setModel(&m_model);
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);
    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
}

Cell_User_Book::~Cell_User_Book()
{
    delete ui;
}

//将图书信息插入到模型
void Cell_User_Book::initPage(QString strCondtion)
{
    //查询数据库并且显示
    auto l = SqlMgr::getInstance()->getBooks(SearchType::fuzzy, strCondtion);  //l的类型为QVector<stBook>
    m_model.clear();
    //设置横向表头标签
    m_model.setHorizontalHeaderLabels({"ISBN编号", "书名", "作者", "价格", "类型1", "类型2", "类型3", "库存"});

    for(const auto &u:l)
    {
        QList<QStandardItem*> items;  //QList<QStandardItem*>：用来存储一行的所有单元格(QStandardItem是表格模型的 “单元格对象”)
        for (const auto &data : u.toVariantList())
        {
            items.append(new QStandardItem(data.toString()));  //把这个单元格对象添加到当前行的列表items中
            items.last()->setTextAlignment(Qt::AlignCenter);  // 设置居中
        }

        m_model.appendRow(items);  //把一行的数据插入模型，后面只需要通过ui->tableView->setModel(&m_model)将模型跟QTableView捆绑
    }

    //自动调整列宽
    ui->tableView->resizeColumnsToContents();
}

//清空搜索框
void Cell_User_Book::clearSearchBox()
{
    ui->le_search->clear();
}

void Cell_User_Book::on_le_search_textChanged(const QString &arg1)
{
    initPage(arg1);
}

//可根据书名及三个类型进行模糊搜索


//图书借阅
void Cell_User_Book::on_btn_get_clicked()
{
    //获取选中行  无选中则提示
    QModelIndex currentIndex = ui->tableView->currentIndex();
    if (!currentIndex.isValid())
    {
        QMessageBox::warning(this, "提示", "请先选中要借阅的图书！");
        return;
    }
    int row = currentIndex.row();

    //提取图书ID   表格第0列是图书ID
    QString bookId = m_model.item(row, 0)->text();

    //调用getBooks查询该图书的库存
    auto bookData = SqlMgr::getInstance()->getBooks(SearchType::precise, bookId);

    if (bookData.isEmpty())
    {
        QMessageBox::warning(this, "错误", "该图书不存在！");
        return;
    }

    //提取库存（book表的cnt列，对应getBooks返回的第6列）
    int stock = bookData[0].stock; // 用于判断是否还有库存

    //库存判断
    if (stock <= 0)
    {
        // 库存为0，提示预约
        int ret = QMessageBox::question(this, "提示", "该图书库存不足，是否预约？",QMessageBox::Yes | QMessageBox::No);
        if (ret == QMessageBox::Yes)
        {
            on_btn_reverse_clicked(); // 触发预约逻辑
        }
        return;
    }

    //库存充足，执行借阅（需传入当前登录用户ID，这里假设你有全局用户ID变量）
    QString userId = QString::number(Dlg_Login::m_loginUserId); //将静态变量从整型转成字符串
    QString result = SqlMgr::getInstance()->borrowbook(userId, bookId);

    //借阅结果提示+刷新列表
    if (result.isEmpty())  // 原borrowbook返回空，暂时判断为空则成功
    {
        QMessageBox::information(this, "提示", "借阅成功！");
        initPage(); // 刷新图书列表（更新库存）
    }
    else
    {
        QMessageBox::warning(this, "错误", "借阅失败：" + result);
    }
    initPage();
}

//图书预约
void Cell_User_Book::on_btn_reverse_clicked()
{
    // 获取选中图书ID
    QModelIndex currentIndex = ui->tableView->currentIndex();
    if (!currentIndex.isValid())
    {
        QMessageBox::warning(this, "提示", "请先选中要预约的图书！");
        return;
    }
    int row = currentIndex.row();
    QString bookId = m_model.item(row, 0)->text();

    // 调用预约函数（需先在SqlMgr中实现reversebook）
    QString userId = QString::number(Dlg_Login::m_loginUserId);
    QString result = SqlMgr::getInstance()->reversebook(userId, bookId);

    if (result.isEmpty())
    {
        QMessageBox::information(this, "提示", "预约成功！图书到货后会通知您。");
    }
    else
    {
        QMessageBox::warning(this, "错误", result);
    }
    initPage();
}

