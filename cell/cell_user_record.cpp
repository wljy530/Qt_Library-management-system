#include "cell_user_record.h"
#include "ui_cell_user_record.h"
#include "lib/m_sql.h"
#include "cell/dlg_login.h"
#include <QMessageBox>
#include <QStandardItem>
#include <QDateTime>
#include <QDebug>
#include <QString>

Cell_User_Record::Cell_User_Record(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Cell_User_Record)
    , m_borrowModel(new QStandardItemModel(this))
    , m_reserveModel(new QStandardItemModel(this))
{
    ui->setupUi(this);
    initUI();

    //操作按钮点击信号
    connect(ui->btn_operate, &QPushButton::clicked, this, [=](){
        int idx = ui->cbx_record_type->currentIndex();
        QModelIndex selectIdx = ui->tableView->currentIndex();
        if (!selectIdx.isValid())
        {
            QMessageBox::warning(this, "提示", idx == 0 ? "请选中要归还的图书！" : "请选中要取消的预约！");
            return;
        }

        // 借阅记录→归还图书
        if (idx == 0)
        {
            QString bookId = m_borrowModel->item(selectIdx.row(), 1)->text();
            QString userId = QString::number(Dlg_Login::m_loginUserId);
            QString ret = SqlMgr::getInstance()->returnbook(userId, bookId);
            if (ret.isEmpty())
            {
                QMessageBox::information(this, "提示", "归还成功！");
                loadRecord(0); // 刷新
            }
            else
            {
                QMessageBox::warning(this, "错误", "归还失败：" + ret);
            }
        }
        // 预约记录→取消预约
        else
        {
            int reserveId = m_reserveModel->item(selectIdx.row(), 0)->text().toInt();
            bool ret = SqlMgr::getInstance()->deleteReverse(reserveId);
            if (ret)
            {
                QMessageBox::information(this, "提示", "取消预约成功！");
                loadRecord(1); // 刷新
            }
            else
            {
                QMessageBox::warning(this, "错误", "取消预约失败！");
            }
        }
    });

    // 默认加载借阅记录
    loadRecord(0);
}

Cell_User_Record::~Cell_User_Record()
{
    delete ui;
}

void Cell_User_Record::showEvent(QShowEvent *event)
{
    // 先执行父类的显示事件（必须）
    QWidget::showEvent(event);
    // 页面显示时，强制加载当前ComboBox选中的记录类型
    int currentIdx = ui->cbx_record_type->currentIndex();
    loadRecord(currentIdx);
}

void Cell_User_Record::on_cbx_record_type_currentIndexChanged(int index)
{
    // 切换按钮文本
    ui->btn_operate->setText(index == 0 ? "归还图书" : "取消预约");
    // 加载对应记录
    loadRecord(index);
}

// 初始化UI：ComboBox选项+TableView样式
void Cell_User_Record::initUI()
{
    //ComboBox添加选项
    ui->cbx_record_type->addItems({"借阅记录", "预约记录"});

    //TableView基础设置
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);
    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui->tableView->setSelectionMode(QAbstractItemView::SingleSelection);

    //设置表头
    m_borrowModel->setHorizontalHeaderLabels({"借阅ID", "图书ID", "图书名称","类型1","类型2","类型3","借阅时间", "超期"});//修改成了超期
    m_reserveModel->setHorizontalHeaderLabels({"预约ID", "图书名称", "预约时间","类型1","类型2","类型3", "图书ID"});
}

//根据图书ID查询图书的类型一/二/三
QStringList getBookTypeInfo(QString bookId)
{
    SqlMgr* sql = SqlMgr::getInstance();
    auto bookData = sql->getBooks(precise, bookId);
    if (bookData.isEmpty()) {
        return {"暂无", "暂无", "暂无"}; // 无数据时返回默认值
    }
    // book表字段：id(0),name(1),press(2),type1(3),type2(4),type3(5),cnt(6),img(7)
    return {bookData[0].type1, bookData[0].type2, bookData[0].type3};
}

//加载记录    补全类型字段，这样就不用修改SqlMgr里的getUserBorrowRecord函数了
void Cell_User_Record::loadRecord(int index)
{

    int userId = Dlg_Login::m_loginUserId;
    SqlMgr* sql = SqlMgr::getInstance();

    // 借阅记录（补全类型一/二/三）
    if (index == 0)
    {
        m_borrowModel->removeRows(0, m_borrowModel->rowCount());
        QVector<QStringList> records = sql->getUserBorrowRecord(userId);

        for (auto& row : records)
        {
            QList<QStandardItem*> items;
            // 原有字段：借阅ID(0)、图书ID(1)、图书名称(2)、借阅时间(3)、截止时间(4)
            items.append(new QStandardItem(row[0])); // 借阅ID
            items.last()->setTextAlignment(Qt::AlignCenter);
            items.append(new QStandardItem(row[1])); // 图书ID
            items.last()->setTextAlignment(Qt::AlignCenter);
            items.append(new QStandardItem(row[2])); // 图书名称
            items.last()->setTextAlignment(Qt::AlignCenter);

            // 补全类型一/二/三（调用辅助函数查询）
            QStringList types = getBookTypeInfo(row[1]);
            qDebug() << "bookId:" << row[1] << "类型:" << types;
            items.append(new QStandardItem(types[0])); // 类型一
            items.last()->setTextAlignment(Qt::AlignCenter);
            items.append(new QStandardItem(types[1])); // 类型二
            items.last()->setTextAlignment(Qt::AlignCenter);
            items.append(new QStandardItem(types[2])); // 类型三
            items.last()->setTextAlignment(Qt::AlignCenter);

            items.append(new QStandardItem(row[3])); // 借阅时间
            items.last()->setTextAlignment(Qt::AlignCenter);
            if(RecordStatus::returnOverTime == SqlMgr::getInstance()->ReturnBookStatus(row[0].toInt())){
                items.append(new QStandardItem("已超期"));
            }else{
                items.append(new QStandardItem("未超期"));
            }
            items.last()->setTextAlignment(Qt::AlignCenter);
            m_borrowModel->appendRow(items);
        }
        ui->tableView->setModel(m_borrowModel);
    }
    // 预约记录（补全类型一/二/三）
    else
    {
        m_reserveModel->removeRows(0, m_reserveModel->rowCount());
        QVector<QStringList> records = sql->getReverse(QString::number(userId));

        for (auto& row : records)
        {
            QList<QStandardItem*> items;
            // 原有字段：预约ID(0)、图书ID(1)、图书名称(2)、预约时间(3)
            items.append(new QStandardItem(row[0])); // 预约ID
            items.last()->setTextAlignment(Qt::AlignCenter);
            items.append(new QStandardItem(row[2])); // 图书ID
            items.last()->setTextAlignment(Qt::AlignCenter);
            items.append(new QStandardItem(row[3])); // 图书名称
            items.last()->setTextAlignment(Qt::AlignCenter);

            // 补全类型一/二/三（调用辅助函数查询）
            QStringList types = getBookTypeInfo(row[2]);
            items.append(new QStandardItem(types[0])); // 类型一
            items.last()->setTextAlignment(Qt::AlignCenter);
            items.append(new QStandardItem(types[1])); // 类型二
            items.last()->setTextAlignment(Qt::AlignCenter);
            items.append(new QStandardItem(types[2])); // 类型三
            items.last()->setTextAlignment(Qt::AlignCenter);

            items.append(new QStandardItem(row[1])); // 预约时间
            items.last()->setTextAlignment(Qt::AlignCenter);

            m_reserveModel->appendRow(items);
        }
        ui->tableView->setModel(m_reserveModel);
    }
    ui->tableView->resizeColumnsToContents();
}
