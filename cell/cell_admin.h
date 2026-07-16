#ifndef CELL_ADMIN_H
#define CELL_ADMIN_H

#include <QMainWindow>
class Cell_Usermgr;
class Cell_Bookmgr;
class Cell_Recordmgr;
class Cell_Reversemgr;
class Cell_Datamgr;

namespace Ui {
class Cell_Admin;
}

class Cell_Admin : public QMainWindow
{
    Q_OBJECT

public:
    explicit Cell_Admin(QWidget *parent = nullptr);
    ~Cell_Admin();

    void initPage();    // 初始化界面

    void chooseMenu();  // 选择菜单界面

private:
    Ui::Cell_Admin *ui;
    Cell_Usermgr *m_userPage;
    Cell_Bookmgr *m_bookPage;
    Cell_Recordmgr *m_recordPage;
    Cell_Reversemgr *m_reversePage;
    Cell_Datamgr *m_dataPage;
};

#endif // CELL_ADMIN_H
