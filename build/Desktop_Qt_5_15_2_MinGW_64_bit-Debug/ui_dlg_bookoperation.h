/********************************************************************************
** Form generated from reading UI file 'dlg_bookoperation.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DLG_BOOKOPERATION_H
#define UI_DLG_BOOKOPERATION_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dlg_BookOperation
{
public:
    QGridLayout *gridLayout;
    QWidget *widget;
    QGridLayout *gridLayout_3;
    QLabel *label;
    QLineEdit *bookname;
    QLabel *label_2;
    QLineEdit *author;
    QLabel *label_6;
    QLineEdit *price;
    QLabel *label_3;
    QComboBox *type1;
    QLabel *label_4;
    QComboBox *type2;
    QLabel *label_5;
    QComboBox *type3;
    QLabel *label_7;
    QLineEdit *stock;
    QWidget *widget_2;
    QGridLayout *gridLayout_2;
    QSpacerItem *horizontalSpacer;
    QPushButton *btn_ok;
    QPushButton *btn_cancel;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QDialog *Dlg_BookOperation)
    {
        if (Dlg_BookOperation->objectName().isEmpty())
            Dlg_BookOperation->setObjectName(QString::fromUtf8("Dlg_BookOperation"));
        Dlg_BookOperation->resize(294, 352);
        QFont font;
        font.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        Dlg_BookOperation->setFont(font);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/operateBook.png"), QSize(), QIcon::Normal, QIcon::Off);
        Dlg_BookOperation->setWindowIcon(icon);
        gridLayout = new QGridLayout(Dlg_BookOperation);
        gridLayout->setSpacing(0);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        widget = new QWidget(Dlg_BookOperation);
        widget->setObjectName(QString::fromUtf8("widget"));
        gridLayout_3 = new QGridLayout(widget);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(50, 0));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\215\216\346\226\207\346\245\267\344\275\223"));
        font1.setPointSize(11);
        font1.setBold(true);
        label->setFont(font1);
        label->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(label, 0, 0, 1, 1);

        bookname = new QLineEdit(widget);
        bookname->setObjectName(QString::fromUtf8("bookname"));
        bookname->setMaximumSize(QSize(200, 16777215));
        bookname->setFont(font1);

        gridLayout_3->addWidget(bookname, 0, 1, 1, 1);

        label_2 = new QLabel(widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(50, 0));
        label_2->setFont(font1);
        label_2->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(label_2, 1, 0, 1, 1);

        author = new QLineEdit(widget);
        author->setObjectName(QString::fromUtf8("author"));
        author->setMaximumSize(QSize(200, 16777215));
        author->setFont(font1);

        gridLayout_3->addWidget(author, 1, 1, 1, 1);

        label_6 = new QLabel(widget);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setMinimumSize(QSize(50, 0));
        label_6->setFont(font1);
        label_6->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(label_6, 2, 0, 1, 1);

        price = new QLineEdit(widget);
        price->setObjectName(QString::fromUtf8("price"));
        price->setMaximumSize(QSize(200, 16777215));
        price->setFont(font1);

        gridLayout_3->addWidget(price, 2, 1, 1, 1);

        label_3 = new QLabel(widget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMinimumSize(QSize(50, 0));
        label_3->setFont(font1);
        label_3->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(label_3, 3, 0, 1, 1);

        type1 = new QComboBox(widget);
        type1->addItem(QString());
        type1->addItem(QString());
        type1->addItem(QString());
        type1->addItem(QString());
        type1->addItem(QString());
        type1->addItem(QString());
        type1->setObjectName(QString::fromUtf8("type1"));
        type1->setMaximumSize(QSize(200, 16777215));
        type1->setFont(font1);
        type1->setContextMenuPolicy(Qt::NoContextMenu);
        type1->setEditable(false);

        gridLayout_3->addWidget(type1, 3, 1, 1, 1);

        label_4 = new QLabel(widget);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setMinimumSize(QSize(50, 0));
        label_4->setFont(font1);
        label_4->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(label_4, 4, 0, 1, 1);

        type2 = new QComboBox(widget);
        type2->addItem(QString());
        type2->addItem(QString());
        type2->addItem(QString());
        type2->addItem(QString());
        type2->addItem(QString());
        type2->addItem(QString());
        type2->addItem(QString());
        type2->addItem(QString());
        type2->addItem(QString());
        type2->setObjectName(QString::fromUtf8("type2"));
        type2->setMaximumSize(QSize(200, 16777215));
        type2->setFont(font1);
        type2->setContextMenuPolicy(Qt::NoContextMenu);

        gridLayout_3->addWidget(type2, 4, 1, 1, 1);

        label_5 = new QLabel(widget);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setMinimumSize(QSize(50, 0));
        label_5->setFont(font1);
        label_5->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(label_5, 5, 0, 1, 1);

        type3 = new QComboBox(widget);
        type3->addItem(QString());
        type3->addItem(QString());
        type3->addItem(QString());
        type3->addItem(QString());
        type3->addItem(QString());
        type3->addItem(QString());
        type3->addItem(QString());
        type3->addItem(QString());
        type3->addItem(QString());
        type3->addItem(QString());
        type3->setObjectName(QString::fromUtf8("type3"));
        type3->setMaximumSize(QSize(200, 16777215));
        type3->setFont(font1);
        type3->setContextMenuPolicy(Qt::NoContextMenu);

        gridLayout_3->addWidget(type3, 5, 1, 1, 1);

        label_7 = new QLabel(widget);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setMinimumSize(QSize(50, 0));
        label_7->setFont(font1);
        label_7->setAlignment(Qt::AlignCenter);

        gridLayout_3->addWidget(label_7, 6, 0, 1, 1);

        stock = new QLineEdit(widget);
        stock->setObjectName(QString::fromUtf8("stock"));
        stock->setMaximumSize(QSize(200, 16777215));
        stock->setFont(font1);

        gridLayout_3->addWidget(stock, 6, 1, 1, 1);

        widget_2 = new QWidget(widget);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        widget_2->setMinimumSize(QSize(0, 50));
        widget_2->setMaximumSize(QSize(16777215, 40));
        gridLayout_2 = new QGridLayout(widget_2);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer, 0, 0, 1, 1);

        btn_ok = new QPushButton(widget_2);
        btn_ok->setObjectName(QString::fromUtf8("btn_ok"));
        btn_ok->setFont(font1);

        gridLayout_2->addWidget(btn_ok, 0, 1, 1, 1);

        btn_cancel = new QPushButton(widget_2);
        btn_cancel->setObjectName(QString::fromUtf8("btn_cancel"));
        btn_cancel->setFont(font1);

        gridLayout_2->addWidget(btn_cancel, 0, 2, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer_2, 0, 3, 1, 1);


        gridLayout_3->addWidget(widget_2, 7, 0, 1, 2);


        gridLayout->addWidget(widget, 0, 0, 1, 1);


        retranslateUi(Dlg_BookOperation);

        type1->setCurrentIndex(-1);
        type2->setCurrentIndex(-1);
        type3->setCurrentIndex(-1);


        QMetaObject::connectSlotsByName(Dlg_BookOperation);
    } // setupUi

    void retranslateUi(QDialog *Dlg_BookOperation)
    {
        Dlg_BookOperation->setWindowTitle(QCoreApplication::translate("Dlg_BookOperation", "\346\223\215\344\275\234\345\233\276\344\271\246", nullptr));
        label->setText(QCoreApplication::translate("Dlg_BookOperation", "\345\220\215\347\247\260\357\274\232", nullptr));
        label_2->setText(QCoreApplication::translate("Dlg_BookOperation", "\344\275\234\350\200\205\357\274\232", nullptr));
        label_6->setText(QCoreApplication::translate("Dlg_BookOperation", "\344\273\267\346\240\274\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("Dlg_BookOperation", "\347\261\273\345\210\2531\357\274\232", nullptr));
        type1->setItemText(0, QCoreApplication::translate("Dlg_BookOperation", "\350\256\241\347\256\227\346\234\272\347\261\273", nullptr));
        type1->setItemText(1, QCoreApplication::translate("Dlg_BookOperation", "\346\225\260\345\255\246\347\261\273", nullptr));
        type1->setItemText(2, QCoreApplication::translate("Dlg_BookOperation", "\345\216\206\345\217\262\347\261\273", nullptr));
        type1->setItemText(3, QCoreApplication::translate("Dlg_BookOperation", "\346\226\207\345\255\246\347\261\273", nullptr));
        type1->setItemText(4, QCoreApplication::translate("Dlg_BookOperation", "\347\224\237\346\264\273\347\261\273", nullptr));
        type1->setItemText(5, QCoreApplication::translate("Dlg_BookOperation", "\345\205\266\344\273\226", nullptr));

        type1->setCurrentText(QString());
        label_4->setText(QCoreApplication::translate("Dlg_BookOperation", "\347\261\273\345\210\2532\357\274\232", nullptr));
        type2->setItemText(0, QCoreApplication::translate("Dlg_BookOperation", "\347\274\226\347\250\213\350\257\255\350\250\200", nullptr));
        type2->setItemText(1, QCoreApplication::translate("Dlg_BookOperation", "\347\256\227\346\263\225", nullptr));
        type2->setItemText(2, QCoreApplication::translate("Dlg_BookOperation", "\347\253\213\344\275\223\345\207\240\344\275\225", nullptr));
        type2->setItemText(3, QCoreApplication::translate("Dlg_BookOperation", "\346\225\260\345\255\246\344\273\243\346\225\260", nullptr));
        type2->setItemText(4, QCoreApplication::translate("Dlg_BookOperation", "\344\272\272\346\226\207", nullptr));
        type2->setItemText(5, QCoreApplication::translate("Dlg_BookOperation", "\347\210\261\346\203\205", nullptr));
        type2->setItemText(6, QCoreApplication::translate("Dlg_BookOperation", "\345\271\275\351\273\230", nullptr));
        type2->setItemText(7, QCoreApplication::translate("Dlg_BookOperation", "\347\233\212\346\231\272", nullptr));
        type2->setItemText(8, QCoreApplication::translate("Dlg_BookOperation", "\346\255\246\344\276\240", nullptr));

        label_5->setText(QCoreApplication::translate("Dlg_BookOperation", "\347\261\273\345\210\2533\357\274\232", nullptr));
        type3->setItemText(0, QCoreApplication::translate("Dlg_BookOperation", "\347\256\227\346\263\225", nullptr));
        type3->setItemText(1, QCoreApplication::translate("Dlg_BookOperation", "\347\274\226\347\250\213\350\257\255\350\250\200", nullptr));
        type3->setItemText(2, QCoreApplication::translate("Dlg_BookOperation", "\347\203\255\350\241\200", nullptr));
        type3->setItemText(3, QCoreApplication::translate("Dlg_BookOperation", "\347\253\213\344\275\223\345\207\240\344\275\225", nullptr));
        type3->setItemText(4, QCoreApplication::translate("Dlg_BookOperation", "\346\225\260\345\255\246\344\273\243\346\225\260", nullptr));
        type3->setItemText(5, QCoreApplication::translate("Dlg_BookOperation", "\344\272\272\346\226\207", nullptr));
        type3->setItemText(6, QCoreApplication::translate("Dlg_BookOperation", "\347\210\261\346\203\205", nullptr));
        type3->setItemText(7, QCoreApplication::translate("Dlg_BookOperation", "\345\271\275\351\273\230", nullptr));
        type3->setItemText(8, QCoreApplication::translate("Dlg_BookOperation", "\347\233\212\346\231\272", nullptr));
        type3->setItemText(9, QCoreApplication::translate("Dlg_BookOperation", "\346\255\246\344\276\240", nullptr));

        type3->setCurrentText(QString());
        label_7->setText(QCoreApplication::translate("Dlg_BookOperation", "\346\225\260\351\207\217\357\274\232", nullptr));
        btn_ok->setText(QCoreApplication::translate("Dlg_BookOperation", "\347\241\256\345\256\232", nullptr));
        btn_cancel->setText(QCoreApplication::translate("Dlg_BookOperation", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dlg_BookOperation: public Ui_Dlg_BookOperation {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DLG_BOOKOPERATION_H
