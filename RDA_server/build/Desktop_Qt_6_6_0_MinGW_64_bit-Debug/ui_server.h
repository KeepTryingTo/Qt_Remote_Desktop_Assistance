/********************************************************************************
** Form generated from reading UI file 'server.ui'
**
** Created by: Qt User Interface Compiler version 6.6.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SERVER_H
#define UI_SERVER_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Server
{
public:
    QWidget *centralwidget;
    QTextEdit *ip_text;
    QSpinBox *port_box;
    QPushButton *listen_btn;
    QPushButton *exit_btn;
    QPlainTextEdit *chat_frame;
    QPushButton *close_btn;
    QPushButton *sendfile_btn;
    QPushButton *download_file_btn;
    QPushButton *search_btn;
    QPushButton *start_screen_shared;
    QPushButton *close_shared_btn;
    QSlider *frame_ratio_slider;
    QSlider *quality_slider;
    QLabel *label;
    QLabel *label_2;
    QLabel *frame_ratio_label;
    QLabel *quality_label;

    void setupUi(QMainWindow *Server)
    {
        if (Server->objectName().isEmpty())
            Server->setObjectName("Server");
        Server->resize(603, 349);
        QFont font;
        font.setFamilies({QString::fromUtf8("Times New Roman")});
        font.setPointSize(17);
        Server->setFont(font);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/images/server.png"), QSize(), QIcon::Normal, QIcon::Off);
        Server->setWindowIcon(icon);
        centralwidget = new QWidget(Server);
        centralwidget->setObjectName("centralwidget");
        ip_text = new QTextEdit(centralwidget);
        ip_text->setObjectName("ip_text");
        ip_text->setGeometry(QRect(280, 10, 171, 31));
        ip_text->setLayoutDirection(Qt::LayoutDirection::RightToLeft);
        ip_text->setOverwriteMode(false);
        port_box = new QSpinBox(centralwidget);
        port_box->setObjectName("port_box");
        port_box->setGeometry(QRect(460, 10, 81, 31));
        port_box->setAlignment(Qt::AlignmentFlag::AlignCenter);
        port_box->setMinimum(1000);
        port_box->setMaximum(9999);
        port_box->setValue(8080);
        listen_btn = new QPushButton(centralwidget);
        listen_btn->setObjectName("listen_btn");
        listen_btn->setGeometry(QRect(280, 60, 141, 41));
        exit_btn = new QPushButton(centralwidget);
        exit_btn->setObjectName("exit_btn");
        exit_btn->setGeometry(QRect(510, 280, 81, 41));
        chat_frame = new QPlainTextEdit(centralwidget);
        chat_frame->setObjectName("chat_frame");
        chat_frame->setGeometry(QRect(10, 10, 261, 321));
        close_btn = new QPushButton(centralwidget);
        close_btn->setObjectName("close_btn");
        close_btn->setGeometry(QRect(470, 120, 121, 41));
        sendfile_btn = new QPushButton(centralwidget);
        sendfile_btn->setObjectName("sendfile_btn");
        sendfile_btn->setGeometry(QRect(280, 240, 141, 41));
        download_file_btn = new QPushButton(centralwidget);
        download_file_btn->setObjectName("download_file_btn");
        download_file_btn->setGeometry(QRect(280, 290, 141, 41));
        search_btn = new QPushButton(centralwidget);
        search_btn->setObjectName("search_btn");
        search_btn->setGeometry(QRect(280, 180, 141, 41));
        start_screen_shared = new QPushButton(centralwidget);
        start_screen_shared->setObjectName("start_screen_shared");
        start_screen_shared->setGeometry(QRect(280, 120, 141, 41));
        close_shared_btn = new QPushButton(centralwidget);
        close_shared_btn->setObjectName("close_shared_btn");
        close_shared_btn->setGeometry(QRect(470, 60, 121, 41));
        frame_ratio_slider = new QSlider(centralwidget);
        frame_ratio_slider->setObjectName("frame_ratio_slider");
        frame_ratio_slider->setGeometry(QRect(480, 190, 71, 21));
        frame_ratio_slider->setMinimum(20);
        frame_ratio_slider->setMaximum(60);
        frame_ratio_slider->setOrientation(Qt::Orientation::Horizontal);
        frame_ratio_slider->setTickInterval(1);
        quality_slider = new QSlider(centralwidget);
        quality_slider->setObjectName("quality_slider");
        quality_slider->setGeometry(QRect(480, 250, 71, 21));
        quality_slider->setMinimum(10);
        quality_slider->setMaximum(100);
        quality_slider->setOrientation(Qt::Orientation::Horizontal);
        quality_slider->setTickInterval(1);
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(430, 180, 40, 41));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Times New Roman")});
        font1.setPointSize(14);
        label->setFont(font1);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(430, 240, 40, 41));
        label_2->setFont(font1);
        frame_ratio_label = new QLabel(centralwidget);
        frame_ratio_label->setObjectName("frame_ratio_label");
        frame_ratio_label->setGeometry(QRect(560, 190, 40, 21));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Times New Roman")});
        font2.setPointSize(10);
        frame_ratio_label->setFont(font2);
        quality_label = new QLabel(centralwidget);
        quality_label->setObjectName("quality_label");
        quality_label->setGeometry(QRect(560, 250, 40, 21));
        quality_label->setFont(font2);
        Server->setCentralWidget(centralwidget);

        retranslateUi(Server);

        QMetaObject::connectSlotsByName(Server);
    } // setupUi

    void retranslateUi(QMainWindow *Server)
    {
        Server->setWindowTitle(QCoreApplication::translate("Server", "Server", nullptr));
        ip_text->setHtml(QCoreApplication::translate("Server", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Times New Roman'; font-size:17pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" color:#0ff1f5;\">10.17.72.253</span></p></body></html>", nullptr));
        listen_btn->setText(QCoreApplication::translate("Server", "\345\274\200\345\247\213\347\233\221\345\220\254", nullptr));
        exit_btn->setText(QCoreApplication::translate("Server", "\351\200\200\345\207\272", nullptr));
        close_btn->setText(QCoreApplication::translate("Server", "\346\226\255\345\274\200\350\277\236\346\216\245", nullptr));
        sendfile_btn->setText(QCoreApplication::translate("Server", "\345\217\221\351\200\201\346\226\207\344\273\266", nullptr));
        download_file_btn->setText(QCoreApplication::translate("Server", "\344\270\213\350\275\275\346\226\207\344\273\266", nullptr));
        search_btn->setText(QCoreApplication::translate("Server", "\346\237\245\347\234\213\350\277\236\346\216\245\347\212\266\346\200\201", nullptr));
        start_screen_shared->setText(QCoreApplication::translate("Server", "\345\274\200\345\247\213\345\205\261\344\272\253\345\261\217\345\271\225", nullptr));
        close_shared_btn->setText(QCoreApplication::translate("Server", "\347\273\223\346\235\237\345\205\261\344\272\253", nullptr));
        label->setText(QCoreApplication::translate("Server", "frame", nullptr));
        label_2->setText(QCoreApplication::translate("Server", "quality", nullptr));
        frame_ratio_label->setText(QString());
        quality_label->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class Server: public Ui_Server {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SERVER_H
