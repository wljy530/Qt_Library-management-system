/********************************************************************************
** Form generated from reading UI file 'cell_bookmgr.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CELL_BOOKMGR_H
#define UI_CELL_BOOKMGR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Cell_Bookmgr
{
public:
    QGridLayout *gridLayout_2;
    QLabel *lb_title;
    QWidget *widget;
    QGridLayout *gridLayout;
    QPushButton *update_bookBtn;
    QPushButton *delete_bookBtn;
    QPushButton *add_bookBtn;
    QComboBox *comboBox;
    QLineEdit *search_books;
    QPushButton *load_booksBtn;
    QLabel *label;
    QSpacerItem *horizontalSpacer;
    QTableView *tableView;

    void setupUi(QWidget *Cell_Bookmgr)
    {
        if (Cell_Bookmgr->objectName().isEmpty())
            Cell_Bookmgr->setObjectName(QString::fromUtf8("Cell_Bookmgr"));
        Cell_Bookmgr->resize(723, 506);
        gridLayout_2 = new QGridLayout(Cell_Bookmgr);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        lb_title = new QLabel(Cell_Bookmgr);
        lb_title->setObjectName(QString::fromUtf8("lb_title"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font.setPointSize(10);
        font.setBold(true);
        lb_title->setFont(font);

        gridLayout_2->addWidget(lb_title, 0, 0, 1, 1);

        widget = new QWidget(Cell_Bookmgr);
        widget->setObjectName(QString::fromUtf8("widget"));
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        update_bookBtn = new QPushButton(widget);
        update_bookBtn->setObjectName(QString::fromUtf8("update_bookBtn"));
        update_bookBtn->setFont(font);

        gridLayout->addWidget(update_bookBtn, 0, 4, 1, 1);

        delete_bookBtn = new QPushButton(widget);
        delete_bookBtn->setObjectName(QString::fromUtf8("delete_bookBtn"));
        delete_bookBtn->setFont(font);

        gridLayout->addWidget(delete_bookBtn, 0, 5, 1, 1);

        add_bookBtn = new QPushButton(widget);
        add_bookBtn->setObjectName(QString::fromUtf8("add_bookBtn"));
        add_bookBtn->setFont(font);

        gridLayout->addWidget(add_bookBtn, 0, 3, 1, 1);

        comboBox = new QComboBox(widget);
        comboBox->setObjectName(QString::fromUtf8("comboBox"));
        comboBox->setFont(font);

        gridLayout->addWidget(comboBox, 0, 0, 1, 1);

        search_books = new QLineEdit(widget);
        search_books->setObjectName(QString::fromUtf8("search_books"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(search_books->sizePolicy().hasHeightForWidth());
        search_books->setSizePolicy(sizePolicy);
        search_books->setFont(font);

        gridLayout->addWidget(search_books, 0, 2, 1, 1);

        load_booksBtn = new QPushButton(widget);
        load_booksBtn->setObjectName(QString::fromUtf8("load_booksBtn"));
        load_booksBtn->setFont(font);

        gridLayout->addWidget(load_booksBtn, 0, 6, 1, 1);

        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setFont(font);

        gridLayout->addWidget(label, 0, 1, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 0, 7, 1, 1);


        gridLayout_2->addWidget(widget, 1, 0, 1, 1);

        tableView = new QTableView(Cell_Bookmgr);
        tableView->setObjectName(QString::fromUtf8("tableView"));
        tableView->setFont(font);

        gridLayout_2->addWidget(tableView, 2, 0, 1, 1);


        retranslateUi(Cell_Bookmgr);

        QMetaObject::connectSlotsByName(Cell_Bookmgr);
    } // setupUi

    void retranslateUi(QWidget *Cell_Bookmgr)
    {
        Cell_Bookmgr->setWindowTitle(QCoreApplication::translate("Cell_Bookmgr", "Form", nullptr));
        lb_title->setText(QCoreApplication::translate("Cell_Bookmgr", "\347\256\241\347\220\206\345\221\230\347\225\214\351\235\242/\345\233\276\344\271\246\347\256\241\347\220\206", nullptr));
        lb_title->setProperty("name", QVariant(QCoreApplication::translate("Cell_Bookmgr", "title", nullptr)));
        update_bookBtn->setText(QCoreApplication::translate("Cell_Bookmgr", "\344\277\256\346\224\271\345\233\276\344\271\246", nullptr));
        update_bookBtn->setProperty("name", QVariant(QCoreApplication::translate("Cell_Bookmgr", "btn", nullptr)));
        delete_bookBtn->setText(QCoreApplication::translate("Cell_Bookmgr", "\345\210\240\351\231\244\345\233\276\344\271\246", nullptr));
        delete_bookBtn->setProperty("name", QVariant(QCoreApplication::translate("Cell_Bookmgr", "btn", nullptr)));
        add_bookBtn->setText(QCoreApplication::translate("Cell_Bookmgr", "\345\242\236\345\212\240\345\233\276\344\271\246", nullptr));
        add_bookBtn->setProperty("name", QVariant(QCoreApplication::translate("Cell_Bookmgr", "btn", nullptr)));
        search_books->setProperty("name", QVariant(QCoreApplication::translate("Cell_Bookmgr", "le", nullptr)));
        load_booksBtn->setText(QCoreApplication::translate("Cell_Bookmgr", "\345\257\274\345\205\245\345\233\276\344\271\246", nullptr));
        load_booksBtn->setProperty("name", QVariant(QCoreApplication::translate("Cell_Bookmgr", "btn", nullptr)));
        label->setText(QCoreApplication::translate("Cell_Bookmgr", "\346\220\234\347\264\242", nullptr));
        label->setProperty("name", QVariant(QCoreApplication::translate("Cell_Bookmgr", "lb", nullptr)));
        tableView->setProperty("name", QVariant(QCoreApplication::translate("Cell_Bookmgr", "table", nullptr)));
    } // retranslateUi

};

namespace Ui {
    class Cell_Bookmgr: public Ui_Cell_Bookmgr {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CELL_BOOKMGR_H
