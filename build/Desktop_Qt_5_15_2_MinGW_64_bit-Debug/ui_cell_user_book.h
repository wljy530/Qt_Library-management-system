/********************************************************************************
** Form generated from reading UI file 'cell_user_book.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CELL_USER_BOOK_H
#define UI_CELL_USER_BOOK_H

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

class Ui_Cell_User_Book
{
public:
    QGridLayout *gridLayout_2;
    QLabel *lb_title;
    QWidget *widget;
    QGridLayout *gridLayout;
    QPushButton *btn_get;
    QLineEdit *le_search;
    QSpacerItem *horizontalSpacer;
    QLabel *label;
    QPushButton *btn_reverse;
    QTableView *tableView;

    void setupUi(QWidget *Cell_User_Book)
    {
        if (Cell_User_Book->objectName().isEmpty())
            Cell_User_Book->setObjectName(QString::fromUtf8("Cell_User_Book"));
        Cell_User_Book->resize(591, 444);
        gridLayout_2 = new QGridLayout(Cell_User_Book);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        lb_title = new QLabel(Cell_User_Book);
        lb_title->setObjectName(QString::fromUtf8("lb_title"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font.setPointSize(10);
        font.setBold(true);
        lb_title->setFont(font);

        gridLayout_2->addWidget(lb_title, 0, 0, 1, 1);

        widget = new QWidget(Cell_User_Book);
        widget->setObjectName(QString::fromUtf8("widget"));
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        btn_get = new QPushButton(widget);
        btn_get->setObjectName(QString::fromUtf8("btn_get"));
        btn_get->setFont(font);

        gridLayout->addWidget(btn_get, 0, 2, 1, 1);

        le_search = new QLineEdit(widget);
        le_search->setObjectName(QString::fromUtf8("le_search"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(le_search->sizePolicy().hasHeightForWidth());
        le_search->setSizePolicy(sizePolicy);
        le_search->setFont(font);

        gridLayout->addWidget(le_search, 0, 1, 1, 1);

        horizontalSpacer = new QSpacerItem(154, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 0, 4, 1, 1);

        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setFont(font);

        gridLayout->addWidget(label, 0, 0, 1, 1);

        btn_reverse = new QPushButton(widget);
        btn_reverse->setObjectName(QString::fromUtf8("btn_reverse"));
        btn_reverse->setFont(font);

        gridLayout->addWidget(btn_reverse, 0, 3, 1, 1);


        gridLayout_2->addWidget(widget, 1, 0, 1, 1);

        tableView = new QTableView(Cell_User_Book);
        tableView->setObjectName(QString::fromUtf8("tableView"));
        tableView->setFont(font);

        gridLayout_2->addWidget(tableView, 2, 0, 1, 1);


        retranslateUi(Cell_User_Book);

        QMetaObject::connectSlotsByName(Cell_User_Book);
    } // setupUi

    void retranslateUi(QWidget *Cell_User_Book)
    {
        Cell_User_Book->setWindowTitle(QCoreApplication::translate("Cell_User_Book", "Form", nullptr));
        lb_title->setText(QCoreApplication::translate("Cell_User_Book", "\347\224\250\346\210\267\347\225\214\351\235\242/\345\233\276\344\271\246\345\272\223\345\255\230", nullptr));
        lb_title->setProperty("name", QVariant(QCoreApplication::translate("Cell_User_Book", "title", nullptr)));
        btn_get->setText(QCoreApplication::translate("Cell_User_Book", "\345\233\276\344\271\246\345\200\237\351\230\205", nullptr));
        btn_get->setProperty("name", QVariant(QCoreApplication::translate("Cell_User_Book", "btn", nullptr)));
        le_search->setProperty("name", QVariant(QCoreApplication::translate("Cell_User_Book", "le", nullptr)));
        label->setText(QCoreApplication::translate("Cell_User_Book", "\346\220\234\347\264\242", nullptr));
        label->setProperty("name", QVariant(QCoreApplication::translate("Cell_User_Book", "lb", nullptr)));
        btn_reverse->setText(QCoreApplication::translate("Cell_User_Book", "\345\233\276\344\271\246\351\242\204\347\272\246", nullptr));
        btn_reverse->setProperty("name", QVariant(QCoreApplication::translate("Cell_User_Book", "btn", nullptr)));
        tableView->setProperty("name", QVariant(QCoreApplication::translate("Cell_User_Book", "table", nullptr)));
    } // retranslateUi

};

namespace Ui {
    class Cell_User_Book: public Ui_Cell_User_Book {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CELL_USER_BOOK_H
