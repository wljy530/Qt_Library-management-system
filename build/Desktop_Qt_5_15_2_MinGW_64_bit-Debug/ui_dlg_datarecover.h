/********************************************************************************
** Form generated from reading UI file 'dlg_datarecover.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DLG_DATARECOVER_H
#define UI_DLG_DATARECOVER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dlg_DataRecover
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *widget;
    QVBoxLayout *verticalLayout_2;
    QWidget *widget_2;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label;
    QComboBox *comboBox;
    QWidget *widget_3;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *btn_yes;
    QPushButton *btn_no;

    void setupUi(QDialog *Dlg_DataRecover)
    {
        if (Dlg_DataRecover->objectName().isEmpty())
            Dlg_DataRecover->setObjectName(QString::fromUtf8("Dlg_DataRecover"));
        Dlg_DataRecover->resize(349, 289);
        verticalLayout = new QVBoxLayout(Dlg_DataRecover);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        widget = new QWidget(Dlg_DataRecover);
        widget->setObjectName(QString::fromUtf8("widget"));
        verticalLayout_2 = new QVBoxLayout(widget);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        widget_2 = new QWidget(widget);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        horizontalLayout_3 = new QHBoxLayout(widget_2);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        label = new QLabel(widget_2);
        label->setObjectName(QString::fromUtf8("label"));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font.setPointSize(10);
        font.setBold(true);
        label->setFont(font);

        horizontalLayout_3->addWidget(label);

        comboBox = new QComboBox(widget_2);
        comboBox->setObjectName(QString::fromUtf8("comboBox"));
        comboBox->setMinimumSize(QSize(225, 0));
        comboBox->setFont(font);

        horizontalLayout_3->addWidget(comboBox);


        verticalLayout_2->addWidget(widget_2);

        widget_3 = new QWidget(widget);
        widget_3->setObjectName(QString::fromUtf8("widget_3"));
        horizontalLayout_4 = new QHBoxLayout(widget_3);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        btn_yes = new QPushButton(widget_3);
        btn_yes->setObjectName(QString::fromUtf8("btn_yes"));
        btn_yes->setMinimumSize(QSize(0, 32));
        btn_yes->setFont(font);

        horizontalLayout_4->addWidget(btn_yes);

        btn_no = new QPushButton(widget_3);
        btn_no->setObjectName(QString::fromUtf8("btn_no"));
        btn_no->setMinimumSize(QSize(0, 32));
        btn_no->setFont(font);

        horizontalLayout_4->addWidget(btn_no);


        verticalLayout_2->addWidget(widget_3);


        verticalLayout->addWidget(widget);


        retranslateUi(Dlg_DataRecover);

        QMetaObject::connectSlotsByName(Dlg_DataRecover);
    } // setupUi

    void retranslateUi(QDialog *Dlg_DataRecover)
    {
        Dlg_DataRecover->setWindowTitle(QCoreApplication::translate("Dlg_DataRecover", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("Dlg_DataRecover", "\350\257\267\351\200\211\346\213\251\345\255\230\346\241\243", nullptr));
        btn_yes->setText(QCoreApplication::translate("Dlg_DataRecover", "\347\241\256\345\256\232", nullptr));
        btn_no->setText(QCoreApplication::translate("Dlg_DataRecover", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dlg_DataRecover: public Ui_Dlg_DataRecover {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DLG_DATARECOVER_H
