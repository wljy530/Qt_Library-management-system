#include "dlg_register.h"
#include "ui_dlg_register.h"
#include "dlg_screen.h"
#include "lib/m_sql.h"
#include <QMessageBox>
#include <QDebug>

Dlg_Register::Dlg_Register(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dlg_Register)
{
    ui->setupUi(this);
    this->setWindowTitle("用户注册");
}

Dlg_Register::~Dlg_Register()
{
    delete ui;
}

void Dlg_Register::on_exitBtn_clicked()  // 返回上一步的槽函数
{
    this->done(Scene::Back);
}

void Dlg_Register::on_regiterBtn_clicked()  // 注册的槽函数
{
    QString newuser = ui->newuser->text();                   // 账号
    QString password1 = ui->password1->text();               // 密码
    QString password2 = ui->password2->text();               // 再次输入
    QString college = ui->collegeBox->currentText();         // 学院
    QString clas = ui->classBox->currentText();              // 班级
    QString identify = ui->identifyBox->currentText();       // 身份

    QMessageBox fbox;
    fbox.setWindowTitle("错误");
    fbox.setWindowIcon(QIcon(":/images/dog.ico"));
    fbox.setIcon(QMessageBox::Critical);

    if(newuser.isEmpty() || password1.isEmpty() || password2.isEmpty())
    {
        fbox.setText("账号或密码不能为空!");
        fbox.exec();
        return;
    }
    else if(password1 != password2)  // 两次密码输入不相同
    {
        fbox.setText("两次密码输入不相同，请重新输入");
        ui->password1->clear();
        ui->password2->clear();
        fbox.exec();
        return;
    }
    else if(SqlMgr::getInstance()->have_user(newuser))  // 账号已存在
    {
        fbox.setText("账号已存在，无法重复注册!");
        ui->newuser->clear();
        ui->password1->clear();
        ui->password2->clear();
        fbox.exec();
        return;
    }

    bool saveres = SqlMgr::getInstance()->save_user(newuser,password1,college,clas,identify);
    if(saveres == true)
    {
        QMessageBox tbox;
        tbox.setWindowTitle("注册成功");
        tbox.setWindowIcon(QIcon(":/images/saveuser.png"));
        tbox.setIcon(QMessageBox::Information);
        tbox.setText(QString("您已成功注册账号%1").arg(newuser));
        tbox.exec();
        this->done(Scene::Back);
    }
    else
    {
        QMessageBox::warning(this, "失败", "注册账号失败!");
        return;
    }
}

