#ifndef CELL_REVERSEMGR_H
#define CELL_REVERSEMGR_H

#include <QWidget>
#include <QStandardItemModel>

namespace Ui {
class Cell_Reversemgr;
}

class Cell_Reversemgr : public QWidget
{
    Q_OBJECT

public:
    explicit Cell_Reversemgr(QWidget *parent = nullptr);
    ~Cell_Reversemgr();

    void initPage(QString searchKey="");  // 初始化窗口

    void clearSearchBox();  // 清空搜索框

private slots:
    void on_search_reverse_textChanged(const QString &arg1);  // 模糊搜索

    void on_clear_reverse_clicked();  // 清空预约记录

    void on_delete_reverse_clicked();  // 删除记录

private:
    Ui::Cell_Reversemgr *ui;

    QStandardItemModel m_model;
};

#endif // CELL_REVERSEMGR_H
