/********************************************************************************
** Form generated from reading UI file 'cell_admin.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CELL_ADMIN_H
#define UI_CELL_ADMIN_H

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

class Ui_Cell_Admin
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QWidget *tool;
    QVBoxLayout *verticalLayout;
    QToolButton *userBtn;
    QToolButton *bookBtn;
    QToolButton *recordBtn;
    QToolButton *reverseBtn;
    QToolButton *dataBtn;
    QSpacerItem *verticalSpacer;
    QStackedWidget *stackedWidget;
    QButtonGroup *buttonGroup;

    void setupUi(QMainWindow *Cell_Admin)
    {
        if (Cell_Admin->objectName().isEmpty())
            Cell_Admin->setObjectName(QString::fromUtf8("Cell_Admin"));
        Cell_Admin->resize(800, 600);
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        Cell_Admin->setFont(font);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/guanli.png"), QSize(), QIcon::Normal, QIcon::Off);
        Cell_Admin->setWindowIcon(icon);
        centralwidget = new QWidget(Cell_Admin);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setSpacing(0);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        tool = new QWidget(centralwidget);
        tool->setObjectName(QString::fromUtf8("tool"));
        tool->setMinimumSize(QSize(132, 0));
        tool->setMaximumSize(QSize(132, 16777215));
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
        userBtn = new QToolButton(tool);
        buttonGroup = new QButtonGroup(Cell_Admin);
        buttonGroup->setObjectName(QString::fromUtf8("buttonGroup"));
        buttonGroup->addButton(userBtn);
        userBtn->setObjectName(QString::fromUtf8("userBtn"));
        userBtn->setEnabled(true);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(userBtn->sizePolicy().hasHeightForWidth());
        userBtn->setSizePolicy(sizePolicy);
        userBtn->setMinimumSize(QSize(121, 55));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font1.setBold(true);
        font1.setItalic(false);
        userBtn->setFont(font1);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/images/user.png"), QSize(), QIcon::Normal, QIcon::Off);
        userBtn->setIcon(icon1);
        userBtn->setIconSize(QSize(25, 25));
        userBtn->setCheckable(true);
        userBtn->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(userBtn);

        bookBtn = new QToolButton(tool);
        buttonGroup->addButton(bookBtn);
        bookBtn->setObjectName(QString::fromUtf8("bookBtn"));
        sizePolicy.setHeightForWidth(bookBtn->sizePolicy().hasHeightForWidth());
        bookBtn->setSizePolicy(sizePolicy);
        bookBtn->setMinimumSize(QSize(120, 55));
        bookBtn->setFont(font1);
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/images/books.png"), QSize(), QIcon::Normal, QIcon::Off);
        bookBtn->setIcon(icon2);
        bookBtn->setIconSize(QSize(25, 25));
        bookBtn->setCheckable(true);
        bookBtn->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(bookBtn);

        recordBtn = new QToolButton(tool);
        buttonGroup->addButton(recordBtn);
        recordBtn->setObjectName(QString::fromUtf8("recordBtn"));
        sizePolicy.setHeightForWidth(recordBtn->sizePolicy().hasHeightForWidth());
        recordBtn->setSizePolicy(sizePolicy);
        recordBtn->setMinimumSize(QSize(121, 55));
        recordBtn->setFont(font1);
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/images/borrow.png"), QSize(), QIcon::Normal, QIcon::Off);
        recordBtn->setIcon(icon3);
        recordBtn->setIconSize(QSize(25, 25));
        recordBtn->setCheckable(true);
        recordBtn->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(recordBtn);

        reverseBtn = new QToolButton(tool);
        buttonGroup->addButton(reverseBtn);
        reverseBtn->setObjectName(QString::fromUtf8("reverseBtn"));
        sizePolicy.setHeightForWidth(reverseBtn->sizePolicy().hasHeightForWidth());
        reverseBtn->setSizePolicy(sizePolicy);
        reverseBtn->setMinimumSize(QSize(121, 55));
        reverseBtn->setFont(font1);
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/images/reverse.png"), QSize(), QIcon::Normal, QIcon::Off);
        reverseBtn->setIcon(icon4);
        reverseBtn->setIconSize(QSize(25, 25));
        reverseBtn->setCheckable(true);
        reverseBtn->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(reverseBtn);

        dataBtn = new QToolButton(tool);
        buttonGroup->addButton(dataBtn);
        dataBtn->setObjectName(QString::fromUtf8("dataBtn"));
        sizePolicy.setHeightForWidth(dataBtn->sizePolicy().hasHeightForWidth());
        dataBtn->setSizePolicy(sizePolicy);
        dataBtn->setMinimumSize(QSize(121, 55));
        dataBtn->setFont(font1);
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/images/data.png"), QSize(), QIcon::Normal, QIcon::Off);
        dataBtn->setIcon(icon5);
        dataBtn->setIconSize(QSize(25, 25));
        dataBtn->setCheckable(true);
        dataBtn->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);

        verticalLayout->addWidget(dataBtn);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);


        gridLayout->addWidget(tool, 0, 0, 1, 1);

        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));

        gridLayout->addWidget(stackedWidget, 0, 1, 1, 1);

        Cell_Admin->setCentralWidget(centralwidget);

        retranslateUi(Cell_Admin);

        stackedWidget->setCurrentIndex(-1);


        QMetaObject::connectSlotsByName(Cell_Admin);
    } // setupUi

    void retranslateUi(QMainWindow *Cell_Admin)
    {
        Cell_Admin->setWindowTitle(QCoreApplication::translate("Cell_Admin", "\345\233\276\344\271\246\347\256\241\347\220\206\347\263\273\347\273\237/\347\256\241\347\220\206\345\221\230\347\225\214\351\235\242", nullptr));
        userBtn->setText(QCoreApplication::translate("Cell_Admin", "\347\224\250\346\210\267\347\256\241\347\220\206", nullptr));
        bookBtn->setText(QCoreApplication::translate("Cell_Admin", "\345\233\276\344\271\246\347\256\241\347\220\206", nullptr));
        recordBtn->setText(QCoreApplication::translate("Cell_Admin", "\345\200\237\351\230\205\350\256\260\345\275\225", nullptr));
        reverseBtn->setText(QCoreApplication::translate("Cell_Admin", "\351\242\204\347\272\246\347\256\241\347\220\206", nullptr));
        dataBtn->setText(QCoreApplication::translate("Cell_Admin", "\346\225\260\346\215\256\347\273\237\350\256\241", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Cell_Admin: public Ui_Cell_Admin {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CELL_ADMIN_H
