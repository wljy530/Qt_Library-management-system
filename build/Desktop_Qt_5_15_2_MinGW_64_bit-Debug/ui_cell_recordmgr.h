/********************************************************************************
** Form generated from reading UI file 'cell_recordmgr.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CELL_RECORDMGR_H
#define UI_CELL_RECORDMGR_H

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

class Ui_Cell_Recordmgr
{
public:
    QGridLayout *gridLayout_2;
    QLabel *lb_title;
    QWidget *widget;
    QGridLayout *gridLayout;
    QComboBox *comboBox;
    QLabel *label;
    QLineEdit *search_record;
    QPushButton *clear_recordBtn;
    QPushButton *delete_recordBtn;
    QSpacerItem *horizontalSpacer;
    QTableView *tableView;

    void setupUi(QWidget *Cell_Recordmgr)
    {
        if (Cell_Recordmgr->objectName().isEmpty())
            Cell_Recordmgr->setObjectName(QString::fromUtf8("Cell_Recordmgr"));
        Cell_Recordmgr->resize(623, 452);
        gridLayout_2 = new QGridLayout(Cell_Recordmgr);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        lb_title = new QLabel(Cell_Recordmgr);
        lb_title->setObjectName(QString::fromUtf8("lb_title"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font.setPointSize(10);
        font.setBold(true);
        lb_title->setFont(font);

        gridLayout_2->addWidget(lb_title, 0, 0, 1, 1);

        widget = new QWidget(Cell_Recordmgr);
        widget->setObjectName(QString::fromUtf8("widget"));
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        comboBox = new QComboBox(widget);
        comboBox->setObjectName(QString::fromUtf8("comboBox"));
        comboBox->setFont(font);

        gridLayout->addWidget(comboBox, 0, 0, 1, 1);

        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setFont(font);
        label->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(label, 0, 1, 1, 1);

        search_record = new QLineEdit(widget);
        search_record->setObjectName(QString::fromUtf8("search_record"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(search_record->sizePolicy().hasHeightForWidth());
        search_record->setSizePolicy(sizePolicy);
        search_record->setFont(font);

        gridLayout->addWidget(search_record, 0, 2, 1, 1);

        clear_recordBtn = new QPushButton(widget);
        clear_recordBtn->setObjectName(QString::fromUtf8("clear_recordBtn"));
        clear_recordBtn->setFont(font);

        gridLayout->addWidget(clear_recordBtn, 0, 3, 1, 1);

        delete_recordBtn = new QPushButton(widget);
        delete_recordBtn->setObjectName(QString::fromUtf8("delete_recordBtn"));
        delete_recordBtn->setFont(font);

        gridLayout->addWidget(delete_recordBtn, 0, 4, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 0, 5, 1, 1);


        gridLayout_2->addWidget(widget, 1, 0, 1, 1);

        tableView = new QTableView(Cell_Recordmgr);
        tableView->setObjectName(QString::fromUtf8("tableView"));
        tableView->setFont(font);

        gridLayout_2->addWidget(tableView, 2, 0, 1, 1);


        retranslateUi(Cell_Recordmgr);

        QMetaObject::connectSlotsByName(Cell_Recordmgr);
    } // setupUi

    void retranslateUi(QWidget *Cell_Recordmgr)
    {
        Cell_Recordmgr->setWindowTitle(QCoreApplication::translate("Cell_Recordmgr", "Form", nullptr));
        lb_title->setText(QCoreApplication::translate("Cell_Recordmgr", "\347\256\241\347\220\206\345\221\230\347\225\214\351\235\242/\345\200\237\351\230\205\350\256\260\345\275\225", nullptr));
        lb_title->setProperty("name", QVariant(QCoreApplication::translate("Cell_Recordmgr", "title", nullptr)));
        label->setText(QCoreApplication::translate("Cell_Recordmgr", "\346\220\234\347\264\242", nullptr));
        label->setProperty("name", QVariant(QCoreApplication::translate("Cell_Recordmgr", "lb", nullptr)));
        search_record->setProperty("name", QVariant(QCoreApplication::translate("Cell_Recordmgr", "le", nullptr)));
        clear_recordBtn->setText(QCoreApplication::translate("Cell_Recordmgr", "\346\270\205\347\251\272\350\256\260\345\275\225", nullptr));
        clear_recordBtn->setProperty("name", QVariant(QCoreApplication::translate("Cell_Recordmgr", "btn", nullptr)));
        delete_recordBtn->setText(QCoreApplication::translate("Cell_Recordmgr", "\345\210\240\351\231\244\351\200\211\344\270\255", nullptr));
        delete_recordBtn->setProperty("name", QVariant(QCoreApplication::translate("Cell_Recordmgr", "btn", nullptr)));
        tableView->setProperty("name", QVariant(QCoreApplication::translate("Cell_Recordmgr", "table", nullptr)));
    } // retranslateUi

};

namespace Ui {
    class Cell_Recordmgr: public Ui_Cell_Recordmgr {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CELL_RECORDMGR_H
