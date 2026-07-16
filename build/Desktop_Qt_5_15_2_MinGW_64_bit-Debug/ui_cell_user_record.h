/********************************************************************************
** Form generated from reading UI file 'cell_user_record.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CELL_USER_RECORD_H
#define UI_CELL_USER_RECORD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Cell_User_Record
{
public:
    QGridLayout *gridLayout_2;
    QLabel *lb_title;
    QWidget *widget;
    QGridLayout *gridLayout;
    QSpacerItem *horizontalSpacer;
    QComboBox *cbx_record_type;
    QPushButton *btn_operate;
    QTableView *tableView;

    void setupUi(QWidget *Cell_User_Record)
    {
        if (Cell_User_Record->objectName().isEmpty())
            Cell_User_Record->setObjectName(QString::fromUtf8("Cell_User_Record"));
        Cell_User_Record->resize(539, 377);
        gridLayout_2 = new QGridLayout(Cell_User_Record);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        lb_title = new QLabel(Cell_User_Record);
        lb_title->setObjectName(QString::fromUtf8("lb_title"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font.setPointSize(10);
        font.setBold(true);
        lb_title->setFont(font);

        gridLayout_2->addWidget(lb_title, 0, 0, 1, 1);

        widget = new QWidget(Cell_User_Record);
        widget->setObjectName(QString::fromUtf8("widget"));
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        horizontalSpacer = new QSpacerItem(154, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 0, 2, 1, 1);

        cbx_record_type = new QComboBox(widget);
        cbx_record_type->setObjectName(QString::fromUtf8("cbx_record_type"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(cbx_record_type->sizePolicy().hasHeightForWidth());
        cbx_record_type->setSizePolicy(sizePolicy);
        cbx_record_type->setMinimumSize(QSize(103, 28));
        cbx_record_type->setMaximumSize(QSize(103, 28));
        cbx_record_type->setFont(font);

        gridLayout->addWidget(cbx_record_type, 0, 0, 1, 1);

        btn_operate = new QPushButton(widget);
        btn_operate->setObjectName(QString::fromUtf8("btn_operate"));
        sizePolicy.setHeightForWidth(btn_operate->sizePolicy().hasHeightForWidth());
        btn_operate->setSizePolicy(sizePolicy);
        btn_operate->setFont(font);

        gridLayout->addWidget(btn_operate, 0, 1, 1, 1);


        gridLayout_2->addWidget(widget, 1, 0, 1, 1);

        tableView = new QTableView(Cell_User_Record);
        tableView->setObjectName(QString::fromUtf8("tableView"));
        tableView->setFont(font);

        gridLayout_2->addWidget(tableView, 2, 0, 1, 1);


        retranslateUi(Cell_User_Record);

        QMetaObject::connectSlotsByName(Cell_User_Record);
    } // setupUi

    void retranslateUi(QWidget *Cell_User_Record)
    {
        Cell_User_Record->setWindowTitle(QCoreApplication::translate("Cell_User_Record", "Form", nullptr));
        lb_title->setText(QCoreApplication::translate("Cell_User_Record", "\347\224\250\346\210\267\347\225\214\351\235\242/\346\210\221\347\232\204\350\256\260\345\275\225", nullptr));
        lb_title->setProperty("name", QVariant(QCoreApplication::translate("Cell_User_Record", "title", nullptr)));
        btn_operate->setText(QCoreApplication::translate("Cell_User_Record", "\345\275\222\350\277\230\345\233\276\344\271\246", nullptr));
        tableView->setProperty("name", QVariant(QCoreApplication::translate("Cell_User_Record", "table", nullptr)));
    } // retranslateUi

};

namespace Ui {
    class Cell_User_Record: public Ui_Cell_User_Record {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CELL_USER_RECORD_H
