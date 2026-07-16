/********************************************************************************
** Form generated from reading UI file 'dlg_register.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DLG_REGISTER_H
#define UI_DLG_REGISTER_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dlg_Register
{
public:
    QGridLayout *gridLayout_2;
    QWidget *widget_6;
    QPushButton *regiterBtn;
    QLabel *label;
    QLabel *label_4;
    QLabel *label_2;
    QLineEdit *newuser;
    QLabel *label_3;
    QLineEdit *password1;
    QLineEdit *password2;
    QPushButton *exitBtn;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QComboBox *classBox;
    QComboBox *identifyBox;
    QComboBox *collegeBox;

    void setupUi(QDialog *Dlg_Register)
    {
        if (Dlg_Register->objectName().isEmpty())
            Dlg_Register->setObjectName(QString::fromUtf8("Dlg_Register"));
        Dlg_Register->resize(702, 471);
        Dlg_Register->setMinimumSize(QSize(702, 471));
        Dlg_Register->setMaximumSize(QSize(702, 471));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        Dlg_Register->setFont(font);
        QIcon icon(QIcon::fromTheme(QString::fromUtf8("QIcon::ThemeIcon::AddressBookNew")));
        Dlg_Register->setWindowIcon(icon);
        gridLayout_2 = new QGridLayout(Dlg_Register);
        gridLayout_2->setSpacing(0);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        widget_6 = new QWidget(Dlg_Register);
        widget_6->setObjectName(QString::fromUtf8("widget_6"));
        widget_6->setStyleSheet(QString::fromUtf8("QWidget#widget_6 {\n"
"    border-image: url(:/images/register.png) 0 0 0 0 stretch stretch;\n"
"}"));
        regiterBtn = new QPushButton(widget_6);
        regiterBtn->setObjectName(QString::fromUtf8("regiterBtn"));
        regiterBtn->setGeometry(QRect(190, 380, 131, 51));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font1.setPointSize(20);
        font1.setBold(true);
        regiterBtn->setFont(font1);
        regiterBtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        label = new QLabel(widget_6);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(180, 30, 361, 71));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267"));
        font2.setPointSize(35);
        label->setFont(font2);
        label->setAutoFillBackground(false);
        label->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background: transparent;\n"
"    border: none;\n"
"}"));
        label->setScaledContents(false);
        label->setAlignment(Qt::AlignCenter);
        label_4 = new QLabel(widget_6);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(170, 240, 144, 37));
        label_4->setFont(font1);
        label_4->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background: transparent;\n"
"    border: none;\n"
"}"));
        label_2 = new QLabel(widget_6);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(210, 110, 111, 51));
        QFont font3;
        font3.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font3.setPointSize(20);
        font3.setBold(true);
        font3.setItalic(false);
        label_2->setFont(font3);
        label_2->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background: transparent;\n"
"    border: none;\n"
"}"));
        newuser = new QLineEdit(widget_6);
        newuser->setObjectName(QString::fromUtf8("newuser"));
        newuser->setGeometry(QRect(340, 120, 171, 31));
        QFont font4;
        font4.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font4.setPointSize(16);
        font4.setBold(true);
        newuser->setFont(font4);
        newuser->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border: 1px solid rgba(255, 255, 255, 100); /* \346\236\201\347\273\206\347\232\204\347\231\275\350\211\262\345\215\212\351\200\217\346\230\216\350\276\271\346\241\206 */\n"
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
"    background-color: rgba(255, 255, 255, 230); /* \347\202\271\345\207\273\350\276"
                        "\223\345\205\245\346\227\266\345\207\240\344\271\216\344\270\215\351\200\217\346\230\216\357\274\214\344\277\235\350\257\201\347\234\213\346\270\205\345\255\227 */\n"
"    border: 1px solid #78a5f1;                  /* \350\216\267\345\217\226\347\204\246\347\202\271\346\227\266\350\276\271\346\241\206\345\217\230\346\267\241\350\223\235 */\n"
"}"));
        label_3 = new QLabel(widget_6);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(240, 180, 76, 37));
        label_3->setFont(font1);
        label_3->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background: transparent;\n"
"    border: none;\n"
"}\n"
""));
        password1 = new QLineEdit(widget_6);
        password1->setObjectName(QString::fromUtf8("password1"));
        password1->setGeometry(QRect(340, 180, 171, 31));
        QFont font5;
        font5.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font5.setPointSize(9);
        font5.setBold(true);
        password1->setFont(font5);
        password1->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border: 1px solid rgba(255, 255, 255, 100); /* \346\236\201\347\273\206\347\232\204\347\231\275\350\211\262\345\215\212\351\200\217\346\230\216\350\276\271\346\241\206 */\n"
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
"    background-color: rgba(255, 255, 255, 230); /* \347\202\271\345\207\273\350\276"
                        "\223\345\205\245\346\227\266\345\207\240\344\271\216\344\270\215\351\200\217\346\230\216\357\274\214\344\277\235\350\257\201\347\234\213\346\270\205\345\255\227 */\n"
"    border: 1px solid #78a5f1;                  /* \350\216\267\345\217\226\347\204\246\347\202\271\346\227\266\350\276\271\346\241\206\345\217\230\346\267\241\350\223\235 */\n"
"}"));
        password1->setEchoMode(QLineEdit::Password);
        password2 = new QLineEdit(widget_6);
        password2->setObjectName(QString::fromUtf8("password2"));
        password2->setGeometry(QRect(340, 240, 171, 31));
        password2->setFont(font5);
        password2->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border: 1px solid rgba(255, 255, 255, 100); /* \346\236\201\347\273\206\347\232\204\347\231\275\350\211\262\345\215\212\351\200\217\346\230\216\350\276\271\346\241\206 */\n"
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
"    background-color: rgba(255, 255, 255, 230); /* \347\202\271\345\207\273\350\276"
                        "\223\345\205\245\346\227\266\345\207\240\344\271\216\344\270\215\351\200\217\346\230\216\357\274\214\344\277\235\350\257\201\347\234\213\346\270\205\345\255\227 */\n"
"    border: 1px solid #78a5f1;                  /* \350\216\267\345\217\226\347\204\246\347\202\271\346\227\266\350\276\271\346\241\206\345\217\230\346\267\241\350\223\235 */\n"
"}"));
        password2->setEchoMode(QLineEdit::Password);
        exitBtn = new QPushButton(widget_6);
        exitBtn->setObjectName(QString::fromUtf8("exitBtn"));
        exitBtn->setGeometry(QRect(410, 380, 131, 51));
        exitBtn->setFont(font1);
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
        label_5 = new QLabel(widget_6);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(60, 320, 91, 31));
        label_5->setFont(font1);
        label_5->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background: transparent;\n"
"    border: none;\n"
"}"));
        label_6 = new QLabel(widget_6);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(290, 320, 91, 31));
        label_6->setFont(font1);
        label_6->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background: transparent;\n"
"    border: none;\n"
"}"));
        label_7 = new QLabel(widget_6);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(470, 320, 91, 31));
        label_7->setFont(font1);
        label_7->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background: transparent;\n"
"    border: none;\n"
"}"));
        classBox = new QComboBox(widget_6);
        classBox->addItem(QString());
        classBox->addItem(QString());
        classBox->addItem(QString());
        classBox->addItem(QString());
        classBox->setObjectName(QString::fromUtf8("classBox"));
        classBox->setGeometry(QRect(380, 320, 71, 31));
        QFont font6;
        font6.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font6.setPointSize(13);
        font6.setBold(true);
        classBox->setFont(font6);
        identifyBox = new QComboBox(widget_6);
        identifyBox->addItem(QString());
        identifyBox->addItem(QString());
        identifyBox->setObjectName(QString::fromUtf8("identifyBox"));
        identifyBox->setGeometry(QRect(560, 320, 81, 31));
        identifyBox->setFont(font6);
        collegeBox = new QComboBox(widget_6);
        collegeBox->addItem(QString());
        collegeBox->addItem(QString());
        collegeBox->addItem(QString());
        collegeBox->addItem(QString());
        collegeBox->addItem(QString());
        collegeBox->addItem(QString());
        collegeBox->setObjectName(QString::fromUtf8("collegeBox"));
        collegeBox->setGeometry(QRect(150, 320, 121, 31));
        collegeBox->setFont(font6);

        gridLayout_2->addWidget(widget_6, 0, 1, 1, 1);


        retranslateUi(Dlg_Register);

        QMetaObject::connectSlotsByName(Dlg_Register);
    } // setupUi

    void retranslateUi(QDialog *Dlg_Register)
    {
        Dlg_Register->setWindowTitle(QCoreApplication::translate("Dlg_Register", "\347\224\250\346\210\267\346\263\250\345\206\214", nullptr));
        regiterBtn->setText(QCoreApplication::translate("Dlg_Register", "\346\263\250\345\206\214", nullptr));
        label->setText(QCoreApplication::translate("Dlg_Register", "\347\224\250\346\210\267\346\263\250\345\206\214", nullptr));
        label_4->setText(QCoreApplication::translate("Dlg_Register", "\345\206\215\346\254\241\350\276\223\345\205\245:", nullptr));
        label_2->setText(QCoreApplication::translate("Dlg_Register", "\346\226\260\350\264\246\345\217\267:", nullptr));
        label_3->setText(QCoreApplication::translate("Dlg_Register", "\345\257\206\347\240\201:", nullptr));
        exitBtn->setText(QCoreApplication::translate("Dlg_Register", "\351\200\200\345\207\272", nullptr));
        label_5->setText(QCoreApplication::translate("Dlg_Register", "\345\255\246\351\231\242:", nullptr));
        label_6->setText(QCoreApplication::translate("Dlg_Register", "\347\217\255\347\272\247:", nullptr));
        label_7->setText(QCoreApplication::translate("Dlg_Register", "\350\272\253\344\273\275:", nullptr));
        classBox->setItemText(0, QCoreApplication::translate("Dlg_Register", "1\347\217\255", nullptr));
        classBox->setItemText(1, QCoreApplication::translate("Dlg_Register", "2\347\217\255", nullptr));
        classBox->setItemText(2, QCoreApplication::translate("Dlg_Register", "3\347\217\255", nullptr));
        classBox->setItemText(3, QCoreApplication::translate("Dlg_Register", "4\347\217\255", nullptr));

        identifyBox->setItemText(0, QCoreApplication::translate("Dlg_Register", "\345\255\246\347\224\237", nullptr));
        identifyBox->setItemText(1, QCoreApplication::translate("Dlg_Register", "\350\200\201\345\270\210", nullptr));

        collegeBox->setItemText(0, QCoreApplication::translate("Dlg_Register", "\350\256\241\347\256\227\346\234\272\347\263\273", nullptr));
        collegeBox->setItemText(1, QCoreApplication::translate("Dlg_Register", "\350\213\261\350\257\255\347\263\273", nullptr));
        collegeBox->setItemText(2, QCoreApplication::translate("Dlg_Register", "\347\210\206\347\240\264\347\263\273", nullptr));
        collegeBox->setItemText(3, QCoreApplication::translate("Dlg_Register", "\347\211\251\347\220\206\347\263\273", nullptr));
        collegeBox->setItemText(4, QCoreApplication::translate("Dlg_Register", "\346\225\260\345\255\246\347\263\273", nullptr));
        collegeBox->setItemText(5, QCoreApplication::translate("Dlg_Register", "\345\223\262\345\255\246\347\263\273", nullptr));

    } // retranslateUi

};

namespace Ui {
    class Dlg_Register: public Ui_Dlg_Register {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DLG_REGISTER_H
