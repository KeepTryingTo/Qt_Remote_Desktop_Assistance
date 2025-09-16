/********************************************************************************
** Form generated from reading UI file 'client.ui'
**
** Created by: Qt User Interface Compiler version 6.6.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CLIENT_H
#define UI_CLIENT_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Client
{
public:
    QWidget *centralwidget;
    QTextEdit *ip_text;
    QSpinBox *port_box;
    QPushButton *conn_btn;
    QPushButton *disconn_btn;
    QPushButton *search_btn;
    QPushButton *upload_btn;
    QPushButton *exit_btn;
    QPushButton *download_file;
    QProgressBar *upProgressBar;
    QPushButton *control_btn;

    void setupUi(QMainWindow *Client)
    {
        if (Client->objectName().isEmpty())
            Client->setObjectName("Client");
        Client->resize(607, 349);
        QFont font;
        font.setFamilies({QString::fromUtf8("Times New Roman")});
        font.setPointSize(15);
        Client->setFont(font);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/client.png"), QSize(), QIcon::Normal, QIcon::Off);
        Client->setWindowIcon(icon);
        centralwidget = new QWidget(Client);
        centralwidget->setObjectName("centralwidget");
        ip_text = new QTextEdit(centralwidget);
        ip_text->setObjectName("ip_text");
        ip_text->setGeometry(QRect(170, 10, 121, 31));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Times New Roman")});
        font1.setPointSize(18);
        ip_text->setFont(font1);
        ip_text->setLayoutDirection(Qt::LayoutDirection::RightToLeft);
        port_box = new QSpinBox(centralwidget);
        port_box->setObjectName("port_box");
        port_box->setGeometry(QRect(350, 10, 81, 31));
        port_box->setAlignment(Qt::AlignmentFlag::AlignCenter);
        port_box->setMinimum(1000);
        port_box->setMaximum(99999);
        port_box->setValue(8080);
        conn_btn = new QPushButton(centralwidget);
        conn_btn->setObjectName("conn_btn");
        conn_btn->setGeometry(QRect(170, 70, 121, 31));
        disconn_btn = new QPushButton(centralwidget);
        disconn_btn->setObjectName("disconn_btn");
        disconn_btn->setGeometry(QRect(330, 120, 121, 31));
        search_btn = new QPushButton(centralwidget);
        search_btn->setObjectName("search_btn");
        search_btn->setGeometry(QRect(330, 70, 121, 31));
        upload_btn = new QPushButton(centralwidget);
        upload_btn->setObjectName("upload_btn");
        upload_btn->setGeometry(QRect(170, 170, 121, 31));
        exit_btn = new QPushButton(centralwidget);
        exit_btn->setObjectName("exit_btn");
        exit_btn->setGeometry(QRect(520, 300, 71, 31));
        download_file = new QPushButton(centralwidget);
        download_file->setObjectName("download_file");
        download_file->setGeometry(QRect(330, 170, 121, 31));
        upProgressBar = new QProgressBar(centralwidget);
        upProgressBar->setObjectName("upProgressBar");
        upProgressBar->setGeometry(QRect(140, 220, 341, 31));
        upProgressBar->setValue(0);
        upProgressBar->setAlignment(Qt::AlignmentFlag::AlignCenter);
        control_btn = new QPushButton(centralwidget);
        control_btn->setObjectName("control_btn");
        control_btn->setGeometry(QRect(170, 120, 121, 31));
        Client->setCentralWidget(centralwidget);

        retranslateUi(Client);

        QMetaObject::connectSlotsByName(Client);
    } // setupUi

    void retranslateUi(QMainWindow *Client)
    {
        Client->setWindowTitle(QCoreApplication::translate("Client", "Client", nullptr));
        ip_text->setHtml(QCoreApplication::translate("Client", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Times New Roman'; font-size:18pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:15pt; color:#0bf9f9;\">10.17.72.253</span></p></body></html>", nullptr));
        conn_btn->setText(QCoreApplication::translate("Client", "\350\277\236\346\216\245\346\234\215\345\212\241\347\253\257", nullptr));
        disconn_btn->setText(QCoreApplication::translate("Client", "\346\226\255\345\274\200\350\277\236\346\216\245", nullptr));
        search_btn->setText(QCoreApplication::translate("Client", "\350\277\236\346\216\245\347\212\266\346\200\201\344\277\241\346\201\257", nullptr));
        upload_btn->setText(QCoreApplication::translate("Client", "\344\270\212\344\274\240\346\226\207\344\273\266", nullptr));
        exit_btn->setText(QCoreApplication::translate("Client", "\351\200\200\345\207\272", nullptr));
        download_file->setText(QCoreApplication::translate("Client", "\344\270\213\350\275\275\346\226\207\344\273\266", nullptr));
        control_btn->setText(QCoreApplication::translate("Client", "\345\274\200\345\247\213\346\216\247\345\210\266", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Client: public Ui_Client {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CLIENT_H
