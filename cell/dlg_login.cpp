#include "ui_dlg_login.h"
#include "dlg_login.h"
#include "dlg_screen.h"
#include <QMessageBox>
#include "lib/m_sql.h"
#include <QSettings>

int Dlg_Login::m_loginUserId = -1;  // 初始化用户id为-1

Dlg_Login::Dlg_Login(QWidget *parent)  // 根据配置文件初始化信息
    : QDialog(parent)
    , ui(new Ui::Dlg_Login)
{
    ui->setupUi(this);
    QSettings settings(ORG_NAME, APP_NAME);  // 持久化存储上一次登录信息的对象
    bool isRemember = settings.value("remember_state", false).toBool();  // 读取配置文件中的信息(上次是否点击"记住密码")
    ui->rememberBox->setChecked(isRemember);  // 将"记住密码"按键设置成上次的状态

    ui->username->setText(settings.value("username").toString()); // 自动填充账号
    bool wasAdmin = settings.value("is_admin", false).toBool();   // 自动勾选上次的登录身份
    if(wasAdmin)
        ui->admin->setChecked(true);
    else
        ui->user->setChecked(true);

    if(isRemember)  // 自动填充密码
        ui->password->setText(settings.value("password").toString());

    if(ui->password->text().isEmpty())
        ui->password->setFocus();  // 没密码，光标停在密码框，用户直接敲密码即可
    else
        ui->loginBtn->setFocus();  // 都有了，光标停在登录按钮，用户直接敲回车即可
}

Dlg_Login::~Dlg_Login()
{
    delete ui;
}

void Dlg_Login::on_exitBtn_clicked()  // 返回上一步的槽函数
{
    this->done(Scene::Back);
}

void Dlg_Login::on_loginBtn_clicked()  // 选择管理员或者用户身份登录
{
    QString user = ui->username->text();      // 账号
    QString password = ui->password->text();  // 密码

    if(user.isEmpty() || password.isEmpty())
    {
        QMessageBox fbox;
        fbox.setWindowTitle("错误");
        fbox.setWindowIcon(QIcon(":/images/dog.ico"));
        fbox.setIcon(QMessageBox::Critical);
        fbox.setText("账号或密码不能为空!");
        fbox.exec();
        return;
    }

    bool chooseAdmin = ui->admin->isChecked();  // 选择管理员
    bool chooseUser = ui->user->isChecked();    // 选择用户
    if(!chooseAdmin && !chooseUser)  // 一个都不选
    {
        QMessageBox fbox;
        fbox.setWindowTitle("错误");
        fbox.setWindowIcon(QIcon(":/images/dog.ico"));
        fbox.setIcon(QMessageBox::Critical);
        fbox.setText("请选择一种登录方式!");
        fbox.exec();
        return;
    }

    if(chooseAdmin)  // 选择管理员登录
    {
        if(user == adminName && password == adminpassword)
        {
            // 根据"记住密码"按键的状态更新配置文件
            QSettings settings(ORG_NAME, APP_NAME);
            bool rememberIsChecked = ui->rememberBox->isChecked();

            settings.setValue("remember_state", rememberIsChecked);  // 更新"记住密码"按键的状态
            settings.setValue("username", user);  // 更新用户信息
            settings.setValue("is_admin", true);  // 更新登录方式

            if(rememberIsChecked)  // "记住密码"按键选中更新信息
            {
                settings.setValue("password", password);
            }
            else                   // 否则删除密码信息
                settings.remove("password");

            this->done(LoginChoose::Admin);
        }
        else
        {
            QMessageBox adminBox;
            adminBox.setWindowIcon(QIcon(":/images/admin.jpg"));
            adminBox.setIcon(QMessageBox::Information); // 内容图标
            adminBox.setWindowTitle("小提示");
            adminBox.setText("管理员大人您的用户名或账号输错啦");
            adminBox.exec();
        }
    }
    else if(chooseUser)  // 选择普通用户登录
    {
        int userid;
        if(SqlMgr::getInstance()->try_login(user,password,userid))  // 这里不直接传入m_loginUserId是为了防止该值被随便更改
        {
            m_loginUserId=userid;  // 赋值给静态变量m_loginUserId

            QSettings settings(ORG_NAME, APP_NAME);
            bool rememberIsChecked = ui->rememberBox->isChecked();

            settings.setValue("remember_state", rememberIsChecked);  // 更新"记住密码"按键的状态
            settings.setValue("username", user);   // 更新用户名信息
            settings.setValue("is_admin", false);  // 更新登录方式

            if(rememberIsChecked)  // "记住密码"按键选中记录密码信息
            {
                settings.setValue("password", password);
            }
            else                   // 否则删除密码信息
                settings.remove("password");

            this->done(LoginChoose::User);
        }
        else
        {
            QMessageBox userBox;
            userBox.setWindowIcon(QIcon(":/images/dog.ico"));
            userBox.setIcon(QMessageBox::Critical);
            userBox.setWindowTitle("错误");
            userBox.setText("账号或密码错误");
            userBox.exec();
        }
    }
}

