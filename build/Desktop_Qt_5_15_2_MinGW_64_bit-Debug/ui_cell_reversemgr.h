/********************************************************************************
** Form generated from reading UI file 'cell_reversemgr.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CELL_REVERSEMGR_H
#define UI_CELL_REVERSEMGR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Cell_Reversemgr
{
public:
    QGridLayout *gridLayout_2;
    QLabel *lb_title;
    QWidget *widget;
    QGridLayout *gridLayout;
    QLineEdit *search_reverse;
    QLabel *label;
    QPushButton *delete_reverse;
    QSpacerItem *horizontalSpacer;
    QPushButton *clear_reverse;
    QTableView *tableView;

    void setupUi(QWidget *Cell_Reversemgr)
    {
        if (Cell_Reversemgr->objectName().isEmpty())
            Cell_Reversemgr->setObjectName(QString::fromUtf8("Cell_Reversemgr"));
        Cell_Reversemgr->resize(572, 385);
        gridLayout_2 = new QGridLayout(Cell_Reversemgr);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        lb_title = new QLabel(Cell_Reversemgr);
        lb_title->setObjectName(QString::fromUtf8("lb_title"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font.setPointSize(10);
        font.setBold(true);
        lb_title->setFont(font);

        gridLayout_2->addWidget(lb_title, 0, 0, 1, 1);

        widget = new QWidget(Cell_Reversemgr);
        widget->setObjectName(QString::fromUtf8("widget"));
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        search_reverse = new QLineEdit(widget);
        search_reverse->setObjectName(QString::fromUtf8("search_reverse"));
        search_reverse->setEnabled(true);
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(search_reverse->sizePolicy().hasHeightForWidth());
        search_reverse->setSizePolicy(sizePolicy);
        search_reverse->setFont(font);

        gridLayout->addWidget(search_reverse, 0, 1, 1, 1);

        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setFont(font);
        label->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(label, 0, 0, 1, 1);

        delete_reverse = new QPushButton(widget);
        delete_reverse->setObjectName(QString::fromUtf8("delete_reverse"));
        delete_reverse->setFont(font);

        gridLayout->addWidget(delete_reverse, 0, 3, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 0, 4, 1, 1);

        clear_reverse = new QPushButton(widget);
        clear_reverse->setObjectName(QString::fromUtf8("clear_reverse"));
        clear_reverse->setFont(font);

        gridLayout->addWidget(clear_reverse, 0, 2, 1, 1);


        gridLayout_2->addWidget(widget, 1, 0, 1, 1);

        tableView = new QTableView(Cell_Reversemgr);
        tableView->setObjectName(QString::fromUtf8("tableView"));
        tableView->setFont(font);

        gridLayout_2->addWidget(tableView, 2, 0, 1, 1);


        retranslateUi(Cell_Reversemgr);

        QMetaObject::connectSlotsByName(Cell_Reversemgr);
    } // setupUi

    void retranslateUi(QWidget *Cell_Reversemgr)
    {
        Cell_Reversemgr->setWindowTitle(QCoreApplication::translate("Cell_Reversemgr", "Form", nullptr));
        lb_title->setText(QCoreApplication::translate("Cell_Reversemgr", "\347\256\241\347\220\206\345\221\230\347\225\214\351\235\242/\351\242\204\347\272\246\347\256\241\347\220\206", nullptr));
        lb_title->setProperty("name", QVariant(QCoreApplication::translate("Cell_Reversemgr", "title", nullptr)));
        search_reverse->setProperty("name", QVariant(QCoreApplication::translate("Cell_Reversemgr", "le", nullptr)));
        label->setText(QCoreApplication::translate("Cell_Reversemgr", "\346\220\234\347\264\242", nullptr));
        label->setProperty("name", QVariant(QCoreApplication::translate("Cell_Reversemgr", "lb", nullptr)));
        delete_reverse->setText(QCoreApplication::translate("Cell_Reversemgr", "\345\210\240\351\231\244\351\200\211\344\270\255", nullptr));
        delete_reverse->setProperty("name", QVariant(QCoreApplication::translate("Cell_Reversemgr", "btn", nullptr)));
        clear_reverse->setText(QCoreApplication::translate("Cell_Reversemgr", "\346\270\205\347\251\272\350\256\260\345\275\225", nullptr));
        clear_reverse->setProperty("name", QVariant(QCoreApplication::translate("Cell_Reversemgr", "btn", nullptr)));
        tableView->setProperty("name", QVariant(QCoreApplication::translate("Cell_Reversemgr", "table", nullptr)));
    } // retranslateUi

};

namespace Ui {
    class Cell_Reversemgr: public Ui_Cell_Reversemgr {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CELL_REVERSEMGR_H
