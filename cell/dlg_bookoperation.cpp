#include "dlg_bookoperation.h"
#include "ui_dlg_bookoperation.h"
#include "lib/m_sql.h"
#include <QDebug>
#include <QVector>
#include "../globalData.h"

Dlg_BookOperation::Dlg_BookOperation(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dlg_BookOperation)
{
    ui->setupUi(this);
}

Dlg_BookOperation::~Dlg_BookOperation()
{
    delete ui;
}

void Dlg_BookOperation::initPage(int bookid)  // 通过bookid获取图书信息，并且显示到控件上 (仅修改图书信息)
{
    // 这里不用担心给 operate 赋值后会影响增加图书的功能，因为增加图书和修改图书都会初始化新的 Dlg_BookOperate 对象
    operate = bookid;  // 通过cell_bookmgr里的更新按键槽函数获取图书id信息

    QVector<stBook> vec =SqlMgr::getInstance()->getBooks(precise, QString::number(bookid));  // 精确查找，将整型转成QString，然后传入函数
    if(1 == vec.size())  // 修改图书信息时只针对一本书，因此确保获取图书数量为1
    {
        ui->bookname->setText(vec[0].bookname);
        ui->author->setText(vec[0].author);
        ui->price->setText(QString::number(vec[0].price));
        ui->type1->setCurrentText(vec[0].type1);
        ui->type2->setCurrentText(vec[0].type2);
        ui->type3->setCurrentText(vec[0].type3);
        ui->stock->setText(QString::number(vec[0].stock));
    }
}

void Dlg_BookOperation::on_btn_ok_clicked()  // 确认键
{
    stBook stbook;
    stbook.bookname = ui->bookname->text();
    stbook.author   = ui->author->text();
    stbook.price    = ui->price->text().toDouble();
    stbook.type1    = ui->type1->currentText();
    stbook.type2    = ui->type2->currentText();
    stbook.type3    = ui->type3->currentText();
    stbook.stock    = ui->stock->text().toInt();
    QVector<stBook> book;  // 此处并非冗余，只是 operate_book 函数功能强大
    book.append(stbook);

    bool result = SqlMgr::getInstance()->operate_book(book, operate);
    if(!result)
    {
        qDebug() << "图书操作失败！！！";
        return;
    }
    else
        this->accept();  //设置返回值为QDialog::Accepted（0），并关闭窗口
}

void Dlg_BookOperation::on_btn_cancel_clicked()  // 取消键
{
    this->reject();  //设置返回值为QDialog::Rejected（0），并关闭窗口
}

