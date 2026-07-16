/********************************************************************************
** Form generated from reading UI file 'cell_user.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CELL_USER_H
#define UI_CELL_USER_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Cell_User
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QWidget *tool;
    QVBoxLayout *verticalLayout;
    QToolButton *bookBtn;
    QToolButton *recordBtn;
    QSpacerItem *verticalSpacer;
    QStackedWidget *stackedWidget;
    QButtonGroup *buttonGroup;

    void setupUi(QMainWindow *Cell_User)
    {
        if (Cell_User->objectName().isEmpty())
            Cell_User->setObjectName(QString::fromUtf8("Cell_User"));
        Cell_User->resize(800, 600);
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        Cell_User->setFont(font);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/user.png"), QSize(), QIcon::Normal, QIcon::Off);
        Cell_User->setWindowIcon(icon);
        centralwidget = new QWidget(Cell_User);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setSpacing(0);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        tool = new QWidget(centralwidget);
        tool->setObjectName(QString::fromUtf8("tool"));
        tool->setStyleSheet(QString::fromUtf8("QWidget#tool {\n"
"    background-color: rgb(84, 92, 100);\n"
"}\n"
"\n"
"QWidget#tool QToolButton {\n"
"    border: none;\n"
"    background-color: rgb(84, 92, 100);\n"
"    color: white;\n"
"    min-height: 55px;\n"
"    font: 18px \"\345\215\216\346\226\207\346\245\267\344\275\223\";\n"
"    font-weight: bold;\n"
"    padding-left: 12px;\n"
"}\n"
"\n"
"QWidget#tool QToolButton:checked {\n"
"    background-color: rgb(67, 74, 80);\n"
"}"));
        verticalLayout = new QVBoxLayout(tool);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        bookBtn = new QToolButton(tool);
        buttonGroup = new QButtonGroup(Cell_User);
        buttonGroup->setObjectName(QString::fromUtf8("buttonGroup"));
        buttonGroup->addButton(bookBtn);
        bookBtn->setObjectName(QString::fromUtf8("bookBtn"));
        bookBtn->setEnabled(true);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(bookBtn->sizePolicy().hasHeightForWidth());
        bookBtn->setSizePolicy(sizePolicy);
        bookBtn->setMinimumSize(QSize(121, 55));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font1.setBold(true);
        font1.setItalic(false);
        bookBtn->setFont(font1);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/images/books.png"), QSize(), QIcon::Normal, QIcon::Off);
        bookBtn->setIcon(icon1);
        bookBtn->setIconSize(QSize(25, 25));
        bookBtn->setCheckable(true);
        bookBtn->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(bookBtn);

        recordBtn = new QToolButton(tool);
        buttonGroup->addButton(recordBtn);
        recordBtn->setObjectName(QString::fromUtf8("recordBtn"));
        sizePolicy.setHeightForWidth(recordBtn->sizePolicy().hasHeightForWidth());
        recordBtn->setSizePolicy(sizePolicy);
        recordBtn->setMinimumSize(QSize(120, 55));
        recordBtn->setFont(font1);
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/images/borrow.png"), QSize(), QIcon::Normal, QIcon::Off);
        recordBtn->setIcon(icon2);
        recordBtn->setIconSize(QSize(25, 25));
        recordBtn->setCheckable(true);
        recordBtn->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(recordBtn);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);


        gridLayout->addWidget(tool, 0, 0, 1, 1);

        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));

        gridLayout->addWidget(stackedWidget, 0, 1, 1, 1);

        Cell_User->setCentralWidget(centralwidget);

        retranslateUi(Cell_User);

        stackedWidget->setCurrentIndex(-1);


        QMetaObject::connectSlotsByName(Cell_User);
    } // setupUi

    void retranslateUi(QMainWindow *Cell_User)
    {
        Cell_User->setWindowTitle(QCoreApplication::translate("Cell_User", "\345\233\276\344\271\246\347\256\241\347\220\206\347\263\273\347\273\237/\347\224\250\346\210\267\347\225\214\351\235\242", nullptr));
        bookBtn->setText(QCoreApplication::translate("Cell_User", "\345\233\276\344\271\246\345\272\223\345\255\230", nullptr));
        recordBtn->setText(QCoreApplication::translate("Cell_User", "\346\210\221\347\232\204\350\256\260\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Cell_User: public Ui_Cell_User {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CELL_USER_H
