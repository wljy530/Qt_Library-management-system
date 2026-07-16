#include "cell_admin.h"
#include "ui_cell_admin.h"
#include "cell_usermgr.h"
#include "cell_bookmgr.h"
#include "cell_recordmgr.h"
#include "cell_reversemgr.h"
#include "cell_datamgr.h"
#include <QToolButton>

Cell_Admin::Cell_Admin(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Cell_Admin)
    , m_userPage(nullptr)
    , m_bookPage(nullptr)
    , m_recordPage(nullptr)
    , m_reversePage(nullptr)
    , m_dataPage(nullptr)
{
    ui->setupUi(this);

    initPage();
}

Cell_Admin::~Cell_Admin()
{
    delete ui;
}

void Cell_Admin::initPage()  // 初始化界面
{
    m_userPage = new Cell_Usermgr(this);
    m_bookPage = new Cell_Bookmgr(this);
    m_recordPage = new Cell_Recordmgr(this);
    m_reversePage = new Cell_Reversemgr(this);
    m_dataPage = new Cell_Datamgr(this);
    ui->stackedWidget->addWidget(m_userPage);
    ui->stackedWidget->addWidget(m_bookPage);
    ui->stackedWidget->addWidget(m_recordPage);
    ui->stackedWidget->addWidget(m_reversePage);
    ui->stackedWidget->addWidget(m_dataPage);
    ui->stackedWidget->setCurrentIndex(0);  //让栈式窗口默认显示索引为0的界面

    QObjectList child = ui->tool->children();  // 获取指定 widget("tool") 区域的所有子控件
    for(auto it:child)  // it为QObject类型
    {
        if(it->objectName().contains("Btn"))  // 区域内也包含弹簧，因此筛选出含有 "Btn" 的子控件
        {
            connect(static_cast<QToolButton*>(it), &QToolButton::clicked, this, &Cell_Admin::chooseMenu);
        }
    }
    m_userPage->initPage();
}

void Cell_Admin::chooseMenu()  // 选择菜单界面
{
    //sender()如果在由信号激活的槽函数中调用此函数，则返回发送信号的对象的指针；否则返回 nullptr
    QString btnName  = sender()->objectName();
    do
    {
        if("userBtn" == btnName)
        {
            m_userPage->clearSearchBox();
            m_userPage->initPage();
            ui->stackedWidget->setCurrentIndex(0);
            break;
        }

        if("bookBtn" == btnName)
        {
            m_bookPage->clearSearchBox();
            m_bookPage->initPage();
            ui->stackedWidget->setCurrentIndex(1);
            break;
        }

        if("recordBtn" == btnName)
        {
            m_recordPage->clearSearchBox();
            m_recordPage->initPage();
            ui->stackedWidget->setCurrentIndex(2);
            break;
        }

        if("reverseBtn" == btnName)
        {
            m_reversePage->clearSearchBox();
            m_reversePage->initPage();
            ui->stackedWidget->setCurrentIndex(3);
            break;
        }

        if("dataBtn" == btnName)
        {
            m_dataPage->initPage();
            ui->stackedWidget->setCurrentIndex(4);
            break;
        }
    }while(false);
}

