/********************************************************************************
** Form generated from reading UI file 'dlg_login.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DLG_LOGIN_H
#define UI_DLG_LOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dlg_Login
{
public:
    QGridLayout *gridLayout;
    QWidget *widget_6;
    QLabel *label;
    QLineEdit *password;
    QLabel *label_3;
    QLabel *label_2;
    QLineEdit *username;
    QRadioButton *user;
    QLabel *label_4;
    QRadioButton *admin;
    QCheckBox *rememberBox;
    QPushButton *exitBtn;
    QPushButton *loginBtn;

    void setupUi(QDialog *Dlg_Login)
    {
        if (Dlg_Login->objectName().isEmpty())
            Dlg_Login->setObjectName(QString::fromUtf8("Dlg_Login"));
        Dlg_Login->resize(702, 471);
        Dlg_Login->setMinimumSize(QSize(702, 471));
        Dlg_Login->setMaximumSize(QSize(702, 471));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        Dlg_Login->setFont(font);
        Dlg_Login->setStyleSheet(QString::fromUtf8(""));
        gridLayout = new QGridLayout(Dlg_Login);
        gridLayout->setSpacing(0);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        widget_6 = new QWidget(Dlg_Login);
        widget_6->setObjectName(QString::fromUtf8("widget_6"));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font1.setPointSize(20);
        font1.setBold(false);
        widget_6->setFont(font1);
        widget_6->setStyleSheet(QString::fromUtf8("QWidget#widget_6 {\n"
"    border-image: url(:/images/login.png) 0 0 0 0 stretch stretch;\n"
"}"));
        label = new QLabel(widget_6);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(90, 10, 531, 161));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267"));
        font2.setPointSize(35);
        font2.setBold(false);
        label->setFont(font2);
        label->setAlignment(Qt::AlignCenter);
        password = new QLineEdit(widget_6);
        password->setObjectName(QString::fromUtf8("password"));
        password->setGeometry(QRect(330, 220, 191, 31));
        QFont font3;
        font3.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font3.setPointSize(9);
        font3.setBold(false);
        password->setFont(font3);
        password->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-radius: 6px;                         /* \347\250\215\345\276\256\345\234\206\346\266\246\344\270\200\347\202\271 */\n"
"    padding: 2px 5px;\n"
"    selection-background-color: #a5c3f3;        /* \351\200\211\344\270\255\346\226\207\346\234\254\346\227\266\347\232\204\351\242\234\350\211\262 */\n"
"    color: #444;                                /* \345\255\227\344\275\223\344\270\215\350\246\201\347\272\257\351\273\221\357\274\214\346\267\261\347\201\260\346\233\264\351\253\230\347\272\247 */\n"
"}\n"
"\n"
"QLineEdit:hover {\n"
"    background-color: rgba(255, 255, 255, 180); /* \351\274\240\346\240\207\347\247\273\344\270\212\345\216\273\345\217\230\344\272\256\344\270\200\347\202\271 */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    background-color: rgba(255, 255, 255, 230); /* \347\202\271\345\207\273\350\276\223\345\205\245\346\227\266\345\207\240\344\271\216\344\270\215\351\200\217\346\230\216\357\274\214\344\277\235\350\257\201\347\234\213\346\270\205\345\255\227 */\n"
"    border"
                        ": 1px solid #78a5f1;                  /* \350\216\267\345\217\226\347\204\246\347\202\271\346\227\266\350\276\271\346\241\206\345\217\230\346\267\241\350\223\235 */\n"
"}"));
        password->setEchoMode(QLineEdit::Password);
        label_3 = new QLabel(widget_6);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(230, 210, 91, 41));
        QFont font4;
        font4.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font4.setPointSize(20);
        font4.setBold(true);
        label_3->setFont(font4);
        label_2 = new QLabel(widget_6);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(200, 160, 131, 41));
        label_2->setFont(font4);
        username = new QLineEdit(widget_6);
        username->setObjectName(QString::fromUtf8("username"));
        username->setGeometry(QRect(330, 160, 191, 31));
        QFont font5;
        font5.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font5.setPointSize(16);
        font5.setBold(true);
        username->setFont(font5);
        username->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-radius: 6px;                         /* \347\250\215\345\276\256\345\234\206\346\266\246\344\270\200\347\202\271 */\n"
"    padding: 2px 5px;\n"
"    selection-background-color: #a5c3f3;        /* \351\200\211\344\270\255\346\226\207\346\234\254\346\227\266\347\232\204\351\242\234\350\211\262 */\n"
"    color: #444;                                /* \345\255\227\344\275\223\344\270\215\350\246\201\347\272\257\351\273\221\357\274\214\346\267\261\347\201\260\346\233\264\351\253\230\347\272\247 */\n"
"}\n"
"\n"
"QLineEdit:hover {\n"
"    background-color: rgba(255, 255, 255, 180); /* \351\274\240\346\240\207\347\247\273\344\270\212\345\216\273\345\217\230\344\272\256\344\270\200\347\202\271 */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    background-color: rgba(255, 255, 255, 230); /* \347\202\271\345\207\273\350\276\223\345\205\245\346\227\266\345\207\240\344\271\216\344\270\215\351\200\217\346\230\216\357\274\214\344\277\235\350\257\201\347\234\213\346\270\205\345\255\227 */\n"
"    border"
                        ": 1px solid #78a5f1;                  /* \350\216\267\345\217\226\347\204\246\347\202\271\346\227\266\350\276\271\346\241\206\345\217\230\346\267\241\350\223\235 */\n"
"}"));
        user = new QRadioButton(widget_6);
        user->setObjectName(QString::fromUtf8("user"));
        user->setGeometry(QRect(480, 280, 101, 41));
        user->setFont(font4);
        label_4 = new QLabel(widget_6);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(170, 280, 151, 41));
        label_4->setFont(font4);
        admin = new QRadioButton(widget_6);
        admin->setObjectName(QString::fromUtf8("admin"));
        admin->setGeometry(QRect(330, 280, 131, 41));
        admin->setFont(font4);
        rememberBox = new QCheckBox(widget_6);
        rememberBox->setObjectName(QString::fromUtf8("rememberBox"));
        rememberBox->setGeometry(QRect(300, 340, 161, 41));
        rememberBox->setFont(font4);
        exitBtn = new QPushButton(widget_6);
        exitBtn->setObjectName(QString::fromUtf8("exitBtn"));
        exitBtn->setGeometry(QRect(410, 400, 131, 51));
        exitBtn->setFont(font4);
        exitBtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: rgba(255, 255, 255, 180); /* \345\215\212\351\200\217\346\230\216\347\231\275\350\211\262\350\203\214\346\231\257 */\n"
"    border: 1px solid rgba(255, 255, 255, 200); /* \346\265\205\350\211\262\350\276\271\346\241\206 */\n"
"    border-radius: 5px;                        /* \345\234\206\350\247\222 */\n"
"    color: #333333;                            /* \346\226\207\345\255\227\351\242\234\350\211\262\346\224\271\344\270\272\346\267\261\347\201\260\357\274\214\346\233\264\346\234\211\350\264\250\346\204\237 */\n"
"    padding: 5px 15px;                         /* \345\242\236\345\212\240\344\270\200\347\202\271\345\206\205\350\276\271\350\267\235 */\n"
"    font-weight: bold;                         /* \345\212\240\347\262\227\345\255\227\344\275\223 */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: rgba(255, 255, 255, 220); /* \351\274\240\346\240\207\346\202\254\345\201\234\346\227\266\345\217\230\344\272\256 */\n"
"    border: 1px solid #78a5f1;     "
                        "             /* \346\202\254\345\201\234\346\227\266\350\276\271\346\241\206\345\217\230\350\223\235\350\211\262 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: rgba(200, 200, 200, 150); /* \346\214\211\344\270\213\346\227\266\345\217\230\346\232\227 */\n"
"}"));
        loginBtn = new QPushButton(widget_6);
        loginBtn->setObjectName(QString::fromUtf8("loginBtn"));
        loginBtn->setGeometry(QRect(210, 400, 131, 51));
        loginBtn->setFont(font4);
        loginBtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: rgba(255, 255, 255, 180); /* \345\215\212\351\200\217\346\230\216\347\231\275\350\211\262\350\203\214\346\231\257 */\n"
"    border: 1px solid rgba(255, 255, 255, 200); /* \346\265\205\350\211\262\350\276\271\346\241\206 */\n"
"    border-radius: 5px;                        /* \345\234\206\350\247\222 */\n"
"    color: #333333;                            /* \346\226\207\345\255\227\351\242\234\350\211\262\346\224\271\344\270\272\346\267\261\347\201\260\357\274\214\346\233\264\346\234\211\350\264\250\346\204\237 */\n"
"    padding: 5px 15px;                         /* \345\242\236\345\212\240\344\270\200\347\202\271\345\206\205\350\276\271\350\267\235 */\n"
"    font-weight: bold;                         /* \345\212\240\347\262\227\345\255\227\344\275\223 */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: rgba(255, 255, 255, 220); /* \351\274\240\346\240\207\346\202\254\345\201\234\346\227\266\345\217\230\344\272\256 */\n"
"    border: 1px solid #78a5f1;     "
                        "             /* \346\202\254\345\201\234\346\227\266\350\276\271\346\241\206\345\217\230\350\223\235\350\211\262 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: rgba(200, 200, 200, 150); /* \346\214\211\344\270\213\346\227\266\345\217\230\346\232\227 */\n"
"}"));

        gridLayout->addWidget(widget_6, 0, 0, 1, 1);


        retranslateUi(Dlg_Login);

        QMetaObject::connectSlotsByName(Dlg_Login);
    } // setupUi

    void retranslateUi(QDialog *Dlg_Login)
    {
        Dlg_Login->setWindowTitle(QCoreApplication::translate("Dlg_Login", "\347\231\273\345\275\225\347\263\273\347\273\237", nullptr));
        label->setText(QCoreApplication::translate("Dlg_Login", "\345\233\276\344\271\246\351\246\206\347\256\241\347\220\206\347\263\273\347\273\237\347\231\273\345\275\225", nullptr));
        label_3->setText(QCoreApplication::translate("Dlg_Login", "\345\257\206\347\240\201:", nullptr));
        label_2->setText(QCoreApplication::translate("Dlg_Login", "\347\224\250\346\210\267\345\220\215:", nullptr));
        user->setText(QCoreApplication::translate("Dlg_Login", "\347\224\250\346\210\267", nullptr));
        label_4->setText(QCoreApplication::translate("Dlg_Login", "\347\231\273\345\275\225\346\226\271\345\274\217:", nullptr));
        admin->setText(QCoreApplication::translate("Dlg_Login", "\347\256\241\347\220\206\345\221\230", nullptr));
        rememberBox->setText(QCoreApplication::translate("Dlg_Login", "\350\256\260\344\275\217\345\257\206\347\240\201", nullptr));
        exitBtn->setText(QCoreApplication::translate("Dlg_Login", "\351\200\200\345\207\272", nullptr));
        loginBtn->setText(QCoreApplication::translate("Dlg_Login", "\347\231\273\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dlg_Login: public Ui_Dlg_Login {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DLG_LOGIN_H
