#ifndef CELL_USER_RECORD_H
#define CELL_USER_RECORD_H

#include <QWidget>
#include <QStandardItemModel>

namespace Ui {
class Cell_User_Record;
}

class Cell_User_Record : public QWidget
{
    Q_OBJECT

public:
    explicit Cell_User_Record(QWidget *parent = nullptr);
    ~Cell_User_Record();

    // 初始化UI
    void initUI();
    // 加载指定类型记录（0=借阅，1=预约）
    void  initPage(QString strCondtion ="");

    void loadRecord(int index);

    void showEvent(QShowEvent *event);
private slots:
    void on_cbx_record_type_currentIndexChanged(int index);

private:
    Ui::Cell_User_Record *ui;
    QStandardItemModel* m_borrowModel;  // 借阅记录模型
    QStandardItemModel* m_reserveModel; // 预约记录模型
};

#endif // CELL_USER_RECORD_H
