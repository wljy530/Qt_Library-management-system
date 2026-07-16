#include "ui_dlg_screen.h"
#include "dlg_screen.h"
#include <QIcon>
#include "../globalData.h"

Dlg_Screen::Dlg_Screen(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dlg_Screen)
{
    ui->setupUi(this);
    this->setWindowTitle("图书管理系统");
    this->setWindowIcon(QIcon(":/images/book.png"));
}

Dlg_Screen::~Dlg_Screen()
{
    delete ui;
}

void Dlg_Screen::on_registerBtn_clicked()  // 注册按键的槽函数
{
    this->setResult(Register);  // 点击注册设置返回值为1
    this->hide();
}

void Dlg_Screen::on_loginBtn_clicked()  // 登录按键的槽函数
{
    this->setResult(Scene::Login);  // 点击登录设置返回值为2
    this->hide();
}

void Dlg_Screen::on_exitBtn_clicked()  // 退出按键的槽函数
{
    this->setResult(Scene::Exit);
    this->hide();
}

