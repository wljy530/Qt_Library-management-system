#ifndef DLG_BOOKOPERATION_H
#define DLG_BOOKOPERATION_H

#include <QDialog>

namespace Ui {
class Dlg_BookOperation;
}

class Dlg_BookOperation : public QDialog
{
    Q_OBJECT

public:
    explicit Dlg_BookOperation(QWidget *parent = nullptr);
    ~Dlg_BookOperation();

    void initPage(int bookid);  // 通过bookid获取图书信息，并且显示到控件上 (仅修改图书信息)

private slots:
    void on_btn_ok_clicked();     // 确认键

    void on_btn_cancel_clicked(); // 取消键

private:
    Ui::Dlg_BookOperation *ui;

    int operate = -1;  // operate == -1：添加图书，其他值则为更新对应值编号的图书
};

#endif // DLG_BOOKOPERATION_H
