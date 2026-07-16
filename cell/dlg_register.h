#ifndef DLG_REGISTER_H
#define DLG_REGISTER_H

#include <QDialog>

namespace Ui {
class Dlg_Register;
}

class Dlg_Register : public QDialog
{
    Q_OBJECT

public:
    explicit Dlg_Register(QWidget *parent = nullptr);
    ~Dlg_Register();

private slots:
    void on_exitBtn_clicked();

    void on_regiterBtn_clicked();

private:
    Ui::Dlg_Register *ui;
};

#endif // DLG_REGISTER_H
