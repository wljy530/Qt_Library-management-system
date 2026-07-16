#include "cell_datamgr.h"
#include "ui_cell_datamgr.h"
#include "lib/m_sql.h"
#include "dlg_datarecover.h"
#include <QMessageBox>

Cell_Datamgr::Cell_Datamgr(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Cell_Datamgr)
{
    ui->setupUi(this);
    ui->tableView->setModel(&m_top3Model);
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);
    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
}

Cell_Datamgr::~Cell_Datamgr()
{
    delete ui;
}

void Cell_Datamgr::initPage()
{
    //设置表格表头
    m_top3Model.clear();
    m_top3Model.setHorizontalHeaderLabels({
        "借阅次数", "图书id", "书名", "价格", "作者",
        "类型一", "类型二", "类型三", "库存"
    });

    //获取TOP3数据
    auto top3Books = SqlMgr::getInstance()->getTop3BorrowedBooks();

    //填充表格
    for (auto row : top3Books)
    {
        QList<QStandardItem*> items;
        for (const auto& text : row)
        {
            items.append(new QStandardItem(text));
            items.last()->setTextAlignment(Qt::AlignCenter);  // 设置居中
        }
        m_top3Model.appendRow(items);
    }

    //自动调整列宽
    ui->tableView->resizeColumnsToContents();
}

void Cell_Datamgr::on_btn_backup_clicked()
{
    QString error;
    if (SqlMgr::getInstance()->backupDatabase(error))
        QMessageBox::information(this, "成功", "数据库备份成功！");
    else
        QMessageBox::warning(this, "失败", error);
}

void Cell_Datamgr::on_btn_recover_clicked()
{
    Dlg_DataRecover dlg;
    dlg.exec();
    initPage();
}

