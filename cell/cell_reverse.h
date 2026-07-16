#ifndef CELL_REVERSE_H
#define CELL_REVERSE_H

#include <QWidget>

namespace Ui {
class Cell_Reverse;
}

class Cell_Reverse : public QWidget
{
    Q_OBJECT

public:
    explicit Cell_Reverse(QWidget *parent = nullptr);
    ~Cell_Reverse();

private slots:
    void on_search_reverse_textChanged(const QString &arg1);

    void on_clear_reverseBtn_clicked();

private:
    Ui::Cell_Reverse *ui;
};

#endif // CELL_REVERSE_H
