/********************************************************************************
** Form generated from reading UI file 'dlg_screen.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DLG_SCREEN_H
#define UI_DLG_SCREEN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dlg_Screen
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *widget;
    QLabel *label;
    QPushButton *registerBtn;
    QPushButton *loginBtn;
    QPushButton *exitBtn;

    void setupUi(QDialog *Dlg_Screen)
    {
        if (Dlg_Screen->objectName().isEmpty())
            Dlg_Screen->setObjectName(QString::fromUtf8("Dlg_Screen"));
        Dlg_Screen->resize(927, 606);
        Dlg_Screen->setMinimumSize(QSize(927, 606));
        Dlg_Screen->setMaximumSize(QSize(927, 606));
        verticalLayout = new QVBoxLayout(Dlg_Screen);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        widget = new QWidget(Dlg_Screen);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setStyleSheet(QString::fromUtf8("QWidget#widget {\n"
"    border-image: url(:/images/screen.png) 0 0 0 0 stretch stretch;\n"
"}"));
        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(140, 140, 631, 151));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267"));
        font.setPointSize(35);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background: transparent;\n"
"    border: none;\n"
"}"));
        label->setAlignment(Qt::AlignCenter);
        registerBtn = new QPushButton(widget);
        registerBtn->setObjectName(QString::fromUtf8("registerBtn"));
        registerBtn->setGeometry(QRect(130, 380, 131, 81));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\215\216\346\226\207\350\241\214\346\245\267"));
        font1.setPointSize(25);
        font1.setBold(true);
        registerBtn->setFont(font1);
        registerBtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        registerBtn->setCheckable(false);
        loginBtn = new QPushButton(widget);
        loginBtn->setObjectName(QString::fromUtf8("loginBtn"));
        loginBtn->setGeometry(QRect(390, 380, 131, 81));
        loginBtn->setFont(font1);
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
        exitBtn = new QPushButton(widget);
        exitBtn->setObjectName(QString::fromUtf8("exitBtn"));
        exitBtn->setGeometry(QRect(650, 380, 131, 81));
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

        verticalLayout->addWidget(widget);


        retranslateUi(Dlg_Screen);

        QMetaObject::connectSlotsByName(Dlg_Screen);
    } // setupUi

    void retranslateUi(QDialog *Dlg_Screen)
    {
        Dlg_Screen->setWindowTitle(QCoreApplication::translate("Dlg_Screen", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("Dlg_Screen", "\346\254\242\350\277\216\346\235\245\345\210\260\345\233\276\344\271\246\347\256\241\347\220\206\347\263\273\347\273\237", nullptr));
        registerBtn->setText(QCoreApplication::translate("Dlg_Screen", "\346\263\250\345\206\214", nullptr));
        loginBtn->setText(QCoreApplication::translate("Dlg_Screen", "\347\231\273\345\275\225", nullptr));
        exitBtn->setText(QCoreApplication::translate("Dlg_Screen", "\351\200\200\345\207\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dlg_Screen: public Ui_Dlg_Screen {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DLG_SCREEN_H
