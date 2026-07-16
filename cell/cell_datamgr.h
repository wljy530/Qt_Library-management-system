#ifndef CELL_DATAMGR_H
#define CELL_DATAMGR_H

#include <QStandardItemModel>
#include <QWidget>

namespace Ui {
class Cell_Datamgr;
}

class Cell_Datamgr : public QWidget
{
    Q_OBJECT

public:
    explicit Cell_Datamgr(QWidget *parent = nullptr);
    ~Cell_Datamgr();

    void initPage();
private slots:
    void on_btn_backup_clicked();

    void on_btn_recover_clicked();

private:
    Ui::Cell_Datamgr *ui;
    QStandardItemModel m_top3Model; // 高频借阅书目模型
};

#endif // CELL_DATAMGR_H
