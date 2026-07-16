/********************************************************************************
** Form generated from reading UI file 'cell_datamgr.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CELL_DATAMGR_H
#define UI_CELL_DATAMGR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Cell_Datamgr
{
public:
    QGridLayout *gridLayout_2;
    QLabel *lb_title;
    QWidget *widget;
    QGridLayout *gridLayout;
    QPushButton *btn_backup;
    QLabel *label;
    QSpacerItem *horizontalSpacer;
    QPushButton *btn_recover;
    QTableView *tableView;

    void setupUi(QWidget *Cell_Datamgr)
    {
        if (Cell_Datamgr->objectName().isEmpty())
            Cell_Datamgr->setObjectName(QString::fromUtf8("Cell_Datamgr"));
        Cell_Datamgr->resize(558, 378);
        gridLayout_2 = new QGridLayout(Cell_Datamgr);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        lb_title = new QLabel(Cell_Datamgr);
        lb_title->setObjectName(QString::fromUtf8("lb_title"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font.setPointSize(10);
        font.setBold(true);
        lb_title->setFont(font);

        gridLayout_2->addWidget(lb_title, 0, 0, 1, 1);

        widget = new QWidget(Cell_Datamgr);
        widget->setObjectName(QString::fromUtf8("widget"));
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        btn_backup = new QPushButton(widget);
        btn_backup->setObjectName(QString::fromUtf8("btn_backup"));
        btn_backup->setFont(font);

        gridLayout->addWidget(btn_backup, 0, 1, 1, 1);

        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setFont(font);
        label->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(label, 0, 0, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 0, 3, 1, 1);

        btn_recover = new QPushButton(widget);
        btn_recover->setObjectName(QString::fromUtf8("btn_recover"));
        btn_recover->setFont(font);

        gridLayout->addWidget(btn_recover, 0, 2, 1, 1);


        gridLayout_2->addWidget(widget, 1, 0, 1, 1);

        tableView = new QTableView(Cell_Datamgr);
        tableView->setObjectName(QString::fromUtf8("tableView"));
        tableView->setFont(font);

        gridLayout_2->addWidget(tableView, 2, 0, 1, 1);


        retranslateUi(Cell_Datamgr);

        QMetaObject::connectSlotsByName(Cell_Datamgr);
    } // setupUi

    void retranslateUi(QWidget *Cell_Datamgr)
    {
        Cell_Datamgr->setWindowTitle(QCoreApplication::translate("Cell_Datamgr", "Form", nullptr));
        lb_title->setText(QCoreApplication::translate("Cell_Datamgr", "\347\256\241\347\220\206\345\221\230\347\225\214\351\235\242/\346\225\260\346\215\256\347\273\237\350\256\241", nullptr));
        lb_title->setProperty("name", QVariant(QCoreApplication::translate("Cell_Datamgr", "title", nullptr)));
        btn_backup->setText(QCoreApplication::translate("Cell_Datamgr", "\346\225\260\346\215\256\345\244\207\344\273\275", nullptr));
        label->setText(QCoreApplication::translate("Cell_Datamgr", "\345\200\237\351\230\205\346\225\260\346\215\256\346\203\205\345\206\265\344\270\200\350\247\210", nullptr));
        label->setProperty("name", QVariant(QCoreApplication::translate("Cell_Datamgr", "lb", nullptr)));
        btn_recover->setText(QCoreApplication::translate("Cell_Datamgr", "\346\225\260\346\215\256\346\201\242\345\244\215", nullptr));
        tableView->setProperty("name", QVariant(QCoreApplication::translate("Cell_Datamgr", "table", nullptr)));
    } // retranslateUi

};

namespace Ui {
    class Cell_Datamgr: public Ui_Cell_Datamgr {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CELL_DATAMGR_H
