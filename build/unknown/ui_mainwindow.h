/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.6.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QLabel *label0;
    QPlainTextEdit *textWorkers;
    QLabel *label1;
    QLineEdit *lineEditSurname;
    QLabel *label2;
    QPlainTextEdit *textAdd;
    QPushButton *pushButton;
    QPlainTextEdit *textOutput;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        label0 = new QLabel(centralwidget);
        label0->setObjectName("label0");

        verticalLayout->addWidget(label0);

        textWorkers = new QPlainTextEdit(centralwidget);
        textWorkers->setObjectName("textWorkers");

        verticalLayout->addWidget(textWorkers);

        label1 = new QLabel(centralwidget);
        label1->setObjectName("label1");

        verticalLayout->addWidget(label1);

        lineEditSurname = new QLineEdit(centralwidget);
        lineEditSurname->setObjectName("lineEditSurname");

        verticalLayout->addWidget(lineEditSurname);

        label2 = new QLabel(centralwidget);
        label2->setObjectName("label2");

        verticalLayout->addWidget(label2);

        textAdd = new QPlainTextEdit(centralwidget);
        textAdd->setObjectName("textAdd");

        verticalLayout->addWidget(textAdd);

        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");

        verticalLayout->addWidget(pushButton);

        textOutput = new QPlainTextEdit(centralwidget);
        textOutput->setObjectName("textOutput");
        textOutput->setReadOnly(true);

        verticalLayout->addWidget(textOutput);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\320\233\320\260\320\261\320\276\321\200\320\260\321\202\320\276\321\200\320\275\320\260\321\217 \321\200\320\260\320\261\320\276\321\202\320\260 8", nullptr));
        label0->setText(QCoreApplication::translate("MainWindow", "\320\241\320\276\321\202\321\200\321\203\320\264\320\275\320\270\320\272\320\270: \320\244\320\260\320\274\320\270\320\273\320\270\321\217 \320\230\320\274\321\217 \320\236\321\202\321\207\320\265\321\201\321\202\320\262\320\276 \320\224\320\276\320\273\320\266\320\275\320\276\321\201\321\202\321\214 \320\223\320\276\320\264 \320\227\320\260\321\200\320\277\320\273\320\260\321\202\320\260", nullptr));
        label1->setText(QCoreApplication::translate("MainWindow", "\320\244\320\260\320\274\320\270\320\273\320\270\321\217 \320\264\320\273\321\217 \321\203\320\264\320\260\320\273\320\265\320\275\320\270\321\217", nullptr));
        label2->setText(QCoreApplication::translate("MainWindow", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214 \320\262 \320\272\320\276\320\275\320\265\321\206 (K \321\201\321\202\321\200\320\276\320\272 \320\262 \321\202\320\276\320\274 \320\266\320\265 \321\204\320\276\321\200\320\274\320\260\321\202\320\265)", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "\320\222\321\213\320\277\320\276\320\273\320\275\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
