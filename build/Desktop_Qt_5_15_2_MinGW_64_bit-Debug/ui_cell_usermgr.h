/********************************************************************************
** Form generated from reading UI file 'cell_usermgr.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CELL_USERMGR_H
#define UI_CELL_USERMGR_H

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

class Ui_Cell_Usermgr
{
public:
    QGridLayout *gridLayout_2;
    QLabel *lb_title;
    QWidget *widget;
    QGridLayout *gridLayout;
    QComboBox *comboBox;
    QLabel *label;
    QLineEdit *search_user;
    QPushButton *import_userBtn;
    QPushButton *delete_userBtn;
    QSpacerItem *horizontalSpacer;
    QTableView *tableView;

    void setupUi(QWidget *Cell_Usermgr)
    {
        if (Cell_Usermgr->objectName().isEmpty())
            Cell_Usermgr->setObjectName(QString::fromUtf8("Cell_Usermgr"));
        Cell_Usermgr->resize(659, 480);
        gridLayout_2 = new QGridLayout(Cell_Usermgr);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setHorizontalSpacing(7);
        gridLayout_2->setContentsMargins(11, 11, 11, 11);
        lb_title = new QLabel(Cell_Usermgr);
        lb_title->setObjectName(QString::fromUtf8("lb_title"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font.setPointSize(10);
        font.setBold(true);
        lb_title->setFont(font);

        gridLayout_2->addWidget(lb_title, 0, 0, 1, 1);

        widget = new QWidget(Cell_Usermgr);
        widget->setObjectName(QString::fromUtf8("widget"));
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        comboBox = new QComboBox(widget);
        comboBox->setObjectName(QString::fromUtf8("comboBox"));
        comboBox->setMinimumSize(QSize(80, 0));
        comboBox->setFont(font);

        gridLayout->addWidget(comboBox, 0, 0, 1, 1);

        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setFont(font);
        label->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(label, 0, 1, 1, 1);

        search_user = new QLineEdit(widget);
        search_user->setObjectName(QString::fromUtf8("search_user"));
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(search_user->sizePolicy().hasHeightForWidth());
        search_user->setSizePolicy(sizePolicy);
        search_user->setFont(font);

        gridLayout->addWidget(search_user, 0, 2, 1, 1);

        import_userBtn = new QPushButton(widget);
        import_userBtn->setObjectName(QString::fromUtf8("import_userBtn"));
        import_userBtn->setFont(font);

        gridLayout->addWidget(import_userBtn, 0, 3, 1, 1);

        delete_userBtn = new QPushButton(widget);
        delete_userBtn->setObjectName(QString::fromUtf8("delete_userBtn"));
        delete_userBtn->setFont(font);

        gridLayout->addWidget(delete_userBtn, 0, 4, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 0, 5, 1, 1);


        gridLayout_2->addWidget(widget, 1, 0, 1, 1);

        tableView = new QTableView(Cell_Usermgr);
        tableView->setObjectName(QString::fromUtf8("tableView"));
        tableView->setFont(font);

        gridLayout_2->addWidget(tableView, 2, 0, 1, 1);


        retranslateUi(Cell_Usermgr);

        QMetaObject::connectSlotsByName(Cell_Usermgr);
    } // setupUi

    void retranslateUi(QWidget *Cell_Usermgr)
    {
        Cell_Usermgr->setWindowTitle(QCoreApplication::translate("Cell_Usermgr", "Form", nullptr));
        lb_title->setText(QCoreApplication::translate("Cell_Usermgr", "\347\256\241\347\220\206\345\221\230\347\225\214\351\235\242/\347\224\250\346\210\267\347\256\241\347\220\206", nullptr));
        lb_title->setProperty("name", QVariant(QCoreApplication::translate("Cell_Usermgr", "title", nullptr)));
        label->setText(QCoreApplication::translate("Cell_Usermgr", "\346\220\234\347\264\242", nullptr));
        label->setProperty("name", QVariant(QCoreApplication::translate("Cell_Usermgr", "lb", nullptr)));
        search_user->setProperty("name", QVariant(QCoreApplication::translate("Cell_Usermgr", "le", nullptr)));
        import_userBtn->setText(QCoreApplication::translate("Cell_Usermgr", "\347\224\250\346\210\267\345\257\274\345\205\245", nullptr));
        import_userBtn->setProperty("name", QVariant(QCoreApplication::translate("Cell_Usermgr", "btn", nullptr)));
        delete_userBtn->setText(QCoreApplication::translate("Cell_Usermgr", "\345\210\240\351\231\244\347\224\250\346\210\267", nullptr));
        delete_userBtn->setProperty("name", QVariant(QCoreApplication::translate("Cell_Usermgr", "btn", nullptr)));
        tableView->setProperty("name", QVariant(QCoreApplication::translate("Cell_Usermgr", "table", nullptr)));
    } // retranslateUi

};

namespace Ui {
    class Cell_Usermgr: public Ui_Cell_Usermgr {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CELL_USERMGR_H
