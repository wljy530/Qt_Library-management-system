#ifndef DLG_DATERECOVER_H
#define DLG_DATERECOVER_H

#include <QDialog>

namespace Ui {
class Dlg_DataRecover;
}

class Dlg_DataRecover : public QDialog
{
    Q_OBJECT

public:
    explicit Dlg_DataRecover(QWidget *parent = nullptr);
    ~Dlg_DataRecover();

private slots:
    void on_btn_yes_clicked();

    void on_btn_no_clicked();

private:
    Ui::Dlg_DataRecover *ui;
};

#endif // DLG_DATERECOVER_H
