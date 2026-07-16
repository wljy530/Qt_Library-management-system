#ifndef DLG_SCREEN_H
#define DLG_SCREEN_H

#include <QDialog>
#define RESTURN 3

namespace Ui {
class Dlg_Screen;
}

class Dlg_Screen : public QDialog
{
    Q_OBJECT

public:
    explicit Dlg_Screen(QWidget *parent = nullptr);
    ~Dlg_Screen();

private slots:
    void on_registerBtn_clicked();

    void on_loginBtn_clicked();

    void on_exitBtn_clicked();

private:
    Ui::Dlg_Screen *ui;
};

#endif // DLG_SCREEN_H
