#include <QApplication>
#include "lib/m_sql.h"
#include "dlg_screen.h"
#include "dlg_login.h"
#include "dlg_register.h"
#include "cell_admin.h"
#include "cell_user.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    QApplication::setAttribute(Qt::AA_DisableHighDpiScaling);  // 禁止缩放，防止画面挤乱

    SqlMgr::getInstance() -> init();  // 初始化单例对象

    bool systemRunning = true;
    while(systemRunning)
    {
        Dlg_Screen scr;
        int res = scr.exec();

        if(res == Scene::Register)  // 注册界面
        {
            Dlg_Register reg;
            int regRes = reg.exec();
            if(regRes == Back)continue;  // 用户想返回主界面，点击了"退出"
        }
        else if(res == Scene::Login)  // 登录界面
        {
            Dlg_Login logi;
            int loginChoose = logi.exec();  // 登录时选择管理员、用户或者返回
            if(loginChoose == Scene::Back)continue;  // 用户想返回主界面，点击了"退出"

            // 登录成功
            if(loginChoose == LoginChoose::Admin)
            {
                Cell_Admin admin;
                admin.show();
                a.exec();
                SqlMgr::delpointer();
                break;
            }
            else if(loginChoose == LoginChoose::User)
            {
                Cell_User user;
                user.show();
                a.exec();
                SqlMgr::delpointer();
                break;
            }
        }
        else if(res == Scene::Exit)  // 退出
        {
            SqlMgr::delpointer();
            exit(0);
        }
    }



    SqlMgr::delpointer();  // 释放指针

    return 0;
}
