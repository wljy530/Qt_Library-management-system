#ifndef CELL_USER_BOOK_H
#define CELL_USER_BOOK_H

#include <QStandardItemModel>
#include <QWidget>

namespace Ui {
class Cell_User_Book;
}

class Cell_User_Book : public QWidget
{
    Q_OBJECT

public:
    explicit Cell_User_Book(QWidget *parent = nullptr);
    ~Cell_User_Book();

    //将图书信息插入到模型
    void  initPage(QString strCondtion ="");
    //清空搜索框
    void clearSearchBox();

private slots:
    //搜索功能
    void on_le_search_textChanged(const QString &arg1);

    void on_btn_get_clicked();

    void on_btn_reverse_clicked();

private:
    Ui::Cell_User_Book *ui;
    QStandardItemModel m_model;
};

#endif // CELL_USER_BOOK_H
