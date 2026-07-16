#ifndef DLG_LOGIN_H
#define DLG_LOGIN_H

#include <QDialog>

// Win + R 输入 regedit，打开注册表编辑器
// 文件目录:HKEY_CURRENT_USER\Software\babyba4_projects\LibrarySystem
const QString ORG_NAME = "babyba4_projects";  // 开发软件的组织名，也是存储路径的第一级文件名
const QString APP_NAME = "LibrarySystem";     // 应用名，存储路径的第二级文件名

namespace Ui {
class Dlg_Login;
}

class Dlg_Login : public QDialog
{
    Q_OBJECT

public:
    static int m_loginUserId;  //静态存储登录成功的用户ID   这样全局直接访问就好

public:
    explicit Dlg_Login(QWidget *parent = nullptr);
    ~Dlg_Login();

private slots:
    void on_exitBtn_clicked();

    void on_loginBtn_clicked();

private:
    Ui::Dlg_Login *ui;

    const QString adminName = "admin";
    const QString adminpassword = "admin";
};

#endif // DLG_LOGIN_H
