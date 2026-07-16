#include "cell_reversemgr.h"
#include "ui_cell_reversemgr.h"
#include "lib/m_sql.h"
#include <QMessageBox>

Cell_Reversemgr::Cell_Reversemgr(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Cell_Reversemgr)
{
    ui->setupUi(this);

    ui->tableView->setModel(&m_model);
    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);   // 单击选中整行
    ui->tableView->setSelectionMode(QAbstractItemView::SingleSelection);  // 只允许选中一行
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);    // 不可编辑
}

Cell_Reversemgr::~Cell_Reversemgr()
{
    delete ui;
}

void Cell_Reversemgr::initPage(QString searchKey)  // 初始化窗口
{
    auto tabData = SqlMgr::getInstance()->getReverse(searchKey);
    m_model.clear();

    QStringList tabHeadName =
    {
        "预约编号", "用户id", "用户名", "密码",
        "学院", "班级", "身份", "ISBN编号",
        "书名", "作者", "价格", "类型1",
        "类型2", "类型3", "库存",
        "预约时间"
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
        m_model.appendRow(items);
    }

    ui->tableView->resizeColumnsToContents();  // 自动调整列宽
}

void Cell_Reversemgr::clearSearchBox()  // 清空搜索框
{
    ui->search_reverse->clear();
}

void Cell_Reversemgr::on_search_reverse_textChanged(const QString &arg1)  // 模糊搜索
{
    this->initPage(arg1);
}

void Cell_Reversemgr::on_clear_reverse_clicked()  // 清空预约记录
{
    if(QMessageBox::question(this, "确认清空", "是否清空所有记录？此操作不可恢复！") != QMessageBox::Yes)
        return;

    SqlMgr::getInstance()->clearReverse();
    this->initPage();
}

void Cell_Reversemgr::on_delete_reverse_clicked()  // 删除记录
{
    int row = ui->tableView->currentIndex().row();
    if(row<0)
    {
        QMessageBox::information(this, "信息", "无选中记录");
        return;
    }

    int reverseid = m_model.item(row, 0)->text().toInt();

    if(QMessageBox::question(this, "确认删除", "是否删除选中的预约记录？") != QMessageBox::Yes)
        return;

    bool result = SqlMgr::getInstance()->deleteReverse(reverseid);
    if(!result)
    {
        QMessageBox::critical(this, "失败", "删除预约记录失败!");
    }
    else
    {
        QMessageBox::information(this, "成功", "成功删除预约记录！");
    }
    this->initPage();
}









