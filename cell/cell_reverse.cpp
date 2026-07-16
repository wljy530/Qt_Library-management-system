#include "cell_reverse.h"
#include "ui_cell_reverse.h"

Cell_Reverse::Cell_Reverse(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Cell_Reverse)
{
    ui->setupUi(this);
}

Cell_Reverse::~Cell_Reverse()
{
    delete ui;
}

void Cell_Reverse::on_search_reverse_textChanged(const QString &arg1)
{

}


void Cell_Reverse::on_clear_reverseBtn_clicked()
{

}

