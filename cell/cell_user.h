#ifndef CELL_USER_H
#define CELL_USER_H

#include <QMainWindow>
#include "cell_user_book.h"
#include "cell_user_record.h"
class Cell_User_Book;
class Cell_User_Record;

namespace Ui {
class Cell_User;
}

class Cell_User : public QMainWindow
{
    Q_OBJECT

public:
    explicit Cell_User(QWidget *parent = nullptr);
    ~Cell_User();

    //初始化界面
    void initPage();
    void chooseMenu();
    void tipOverdate();
    void tipAppointment();
private:
    Ui::Cell_User *ui;
    Cell_User_Book *U_bookPage;
    Cell_User_Record *U_recordPage;
};

#endif // CELL_USER_H
