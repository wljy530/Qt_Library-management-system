#include "cell_recordmgr.h"
#include "ui_cell_recordmgr.h"
#include <QMessageBox>
#include "lib/m_sql.h"
#include <QDebug>

Cell_Recordmgr::Cell_Recordmgr(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Cell_Recordmgr)
{
    ui->setupUi(this);

    ui->comboBox->addItem("借阅编号", "record.recordid");
    ui->comboBox->addItem("用户编号", "user.userid");
    ui->comboBox->addItem("用户名", "user.username");
    ui->comboBox->addItem("密码", "user.password");
    ui->comboBox->addItem("学院", "user.college");
    ui->comboBox->addItem("班级", "user.class");
    ui->comboBox->addItem("身份", "user.identify");
    ui->comboBox->addItem("ISBN编号", "book.bookid");
    ui->comboBox->addItem("书名", "book.bookname");
    ui->comboBox->addItem("作者", "book.author");
    ui->comboBox->addItem("价格", "book.price");
    ui->comboBox->addItem("类型1", "book.type1");
    ui->comboBox->addItem("类型2", "book.type2");
    ui->comboBox->addItem("类型3", "book.type3");
    ui->comboBox->addItem("库存", "book.stock");
    ui->comboBox->addItem("借阅时间", "record.borrowtime");
    ui->comboBox->addItem("归还时间", "record.returntime");
    //ui->comboBox->addItem("是否超期", )

    ui->tableView->setModel(&m_model);
    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);   // 单击选中整行
    ui->tableView->setSelectionMode(QAbstractItemView::SingleSelection);  // 只允许选中一行
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);    // 不可编辑
}

Cell_Recordmgr::~Cell_Recordmgr()
{
    delete ui;
}

void Cell_Recordmgr::initPage(QString searchKey)  // 初始化借阅界面
{
    QString filedName = ui->comboBox->currentData().toString();

    auto tabData = SqlMgr::getInstance()->getRecord(filedName, searchKey);
    m_model.clear();

    QStringList tabHeadName =
    {
        "借阅编号", "用户id", "用户名", "密码",
        "学院", "班级", "身份", "ISBN编号",
        "书名", "作者", "价格", "类型1",
        "类型2", "类型3", "库存",
        "借阅时间", "归还时间", "是否超期"
    };
    m_model.setHorizontalHeaderLabels(tabHeadName);  // 设置表头

    for(int i=0; i<tabData.size(); i++)
    {
        QList<QStandardItem*> items;
        for(int j=0; j<tabData[i].size(); j++)
        {
            items.append(new QStandardItem(tabData[i][j]));
            items.last()->setTextAlignment(Qt::AlignCenter);  // 设置居中
        }

        // 添加"是否超期"列
        if(SqlMgr::getInstance()->ReturnBookStatus(tabData[i][0].toInt()) == RecordStatus::returnOverTime)
            items.append(new QStandardItem("已超期"));
        else
            items.append(new QStandardItem("未超期"));

        items.last()->setTextAlignment(Qt::AlignCenter);

        m_model.appendRow(items);
    }

    ui->tableView->resizeColumnsToContents();  // 自动调整列宽
}

void Cell_Recordmgr::clearSearchBox()  // 清空搜索框
{
    ui->search_record->clear();
}

void Cell_Recordmgr::on_search_record_textChanged(const QString &arg1)  // 模糊搜索(借阅编号、用户ID、用户名、密码、学院、班级、身份、ISBN编号、书名、作者、价格、库存、借阅时间、归还时间)
{
    this->initPage(arg1);
}

void Cell_Recordmgr::on_clear_recordBtn_clicked()   // 清空记录
{
    if(QMessageBox::question(this, "确认清空", "是否清空所有记录？此操作不可恢复！") != QMessageBox::Yes)
        return;

    SqlMgr::getInstance()->clearRecord();
    this->initPage();
}

void Cell_Recordmgr::on_delete_recordBtn_clicked()  // 删除选中记录
{
    int row = ui->tableView->currentIndex().row();
    if(row<0)
    {
        QMessageBox::information(this, "信息", "无选中记录");
        return;
    }

    int recordid = m_model.item(row, 0)->text().toInt();
    auto status = SqlMgr::getInstance()->ReturnBookStatus(recordid);
    if(RecordStatus::falseStatus == status)  // 状态错误
    {
        qDebug() << "sql执行错误，recordStatus::falseStatus 状态触发！！！";
        return;
    }

    if(QMessageBox::question(this, "确认删除", "是否删除选中的记录？") != QMessageBox::Yes)
        return;

    if(RecordStatus::notReturn == status)  // 尚未归还
    {
        QMessageBox::critical(this, "失败", "该图书尚未归还，不可删除!");
        return;
    }
    else  // 归还及时和归还超时的部分
    {
        bool result = SqlMgr::getInstance()->delete_record(recordid);
        if(!result)
            QMessageBox::critical(this, "失败", "删除选中记录失败!");
        else
            QMessageBox::information(this, "成功", "删除记录成功!");
    }
    this->initPage();
}









