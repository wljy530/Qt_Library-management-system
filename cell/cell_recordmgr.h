#ifndef CELL_RECORDMGR_H
#define CELL_RECORDMGR_H

#include <QWidget>
#include <QStandardItemModel>

namespace Ui {
class Cell_Recordmgr;
}

class Cell_Recordmgr : public QWidget
{
    Q_OBJECT

public:
    explicit Cell_Recordmgr(QWidget *parent = nullptr);
    ~Cell_Recordmgr();

    void initPage(QString searchKey="");  // 初始化窗口

    void clearSearchBox();  // 清空搜索框

private slots:
    void on_search_record_textChanged(const QString &arg1);  // 模糊搜索

    void on_clear_recordBtn_clicked();   // 清空记录

    void on_delete_recordBtn_clicked();  // 删除选中记录

private:
    Ui::Cell_Recordmgr *ui;

    QStandardItemModel m_model;
};

#endif // CELL_RECORDMGR_H
