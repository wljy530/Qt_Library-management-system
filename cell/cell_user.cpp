#include "cell_user.h"
#include "ui_cell_user.h"
#include "dlg_login.h"
#include <QPushButton>
#include <QtDebug>
#include "lib/m_sql.h"
#include <QDateTime>
#include <QMessageBox>
#include <QDebug>

Cell_User::Cell_User(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Cell_User)
    , U_bookPage(nullptr)
    , U_recordPage(nullptr)
{
    ui->setupUi(this);

    initPage();
}

Cell_User::~Cell_User()
{
    delete ui;
}

//初始化窗口界面
void Cell_User::initPage()
{
    //栈式窗口初始化
    U_bookPage = new Cell_User_Book(this);
    U_recordPage = new Cell_User_Record(this);
    ui->stackedWidget->addWidget(U_bookPage);
    ui->stackedWidget->addWidget(U_recordPage);
    ui->stackedWidget->setCurrentIndex(0);

    QObjectList child = ui->tool->children();
    for(auto it:child){
        if(it->objectName().contains("Btn")){
            connect(static_cast<QToolButton*>(it),&QToolButton::clicked,this,&Cell_User::chooseMenu);
        }
    }
    U_bookPage->initPage();
}

//跳转界面
void Cell_User::chooseMenu()
{
    //sender()如果在由信号激活的槽函数中调用此函数，则返回发送信号的对象的指针；否则返回 nullptr
    QString btnName  = sender()->objectName();
    do
    {
        if("bookBtn" == btnName)
        {
            U_bookPage->clearSearchBox();
            U_bookPage->initPage();
            ui->stackedWidget->setCurrentIndex(0);
            break;
        }

        if("recordBtn" == btnName)
        {
            // U_recordPage->clearSearchBox();
            // U_recordPage->initUI();
            ui->stackedWidget->setCurrentIndex(1);
            break;
        }
    }while(false);
}

void Cell_User::tipOverdate(){
    QVector<QStringList> records = SqlMgr::getInstance()->getRecord(QString::number(Dlg_Login::m_loginUserId));
    QStringList bookNames;
    for(auto& row:records){
        qDebug()<<row[0]<<row[1]<<row[2];
        QList<QStandardItem*> item;

        QDateTime now = QDateTime::currentDateTime();
        qDebug()<<now;
        if(SqlMgr::getInstance()->ReturnBookStatus(row[0].toInt()) == RecordStatus::returnOverTime){
            bookNames.append(row[2]);
        }
    }
    if(!bookNames.isEmpty()) {
        QString allBooks = bookNames.join("\n"); // 用换行符连接所有书名
        QMessageBox::warning(this, "超期提醒",
                             "您有以下图书已借阅超过一个月，请尽快归还：\n\n" + allBooks);
    }
}

//预约提醒，如果有预约图书，删除预约信息并提醒
void Cell_User::tipAppointment()
{
    QVector<QStringList> appointRecords = SqlMgr::getInstance()->getReverse(QString::number(Dlg_Login::m_loginUserId));
    QStringList availableBooks;  // 有库存、可以借阅的预约书籍

    for(auto& row : appointRecords)
    {
        qDebug() << "预约记录：" << row;

        // 查询这本书当前库存是否>0( row[2]为bookid )
        int stock = SqlMgr::getInstance()->getBooks(SearchType::precise, row[2])[0].stock>0? 1:0;

        if(stock)  // 有库存，可以借阅
        {
            //删除这条预约记录
            SqlMgr::getInstance()->deleteReverse(row[0].toInt());

            // 加入提醒列表
            availableBooks.append(row[2]);
        }
    }

    // 如果有可借阅的书弹出提醒
    if(!availableBooks.isEmpty())
    {
        QString allBooks = availableBooks.join("\n");
        QMessageBox::information(this, "预约提醒",
                                 "您预约的以下书籍已可借阅，请尽快办理：\n\n" + allBooks);
    }
}
