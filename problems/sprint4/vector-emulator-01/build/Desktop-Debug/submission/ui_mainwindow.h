/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QListWidget *list_widget;
    QWidget *gridLayoutWidget;
    QGridLayout *gridLayout;
    QPushButton *clearButton;
    QPushButton *pushBackButton;
    QLabel *methodsLabel;
    QPushButton *popBackButton;
    QLineEdit *txt_elem_content;
    QWidget *gridLayoutWidget_2;
    QGridLayout *gridLayout_2;
    QPushButton *weekdaysButton;
    QLabel *presetsLabel;
    QPushButton *monthsButton;
    QWidget *gridLayoutWidget_3;
    QGridLayout *gridLayout_3;
    QLabel *label;
    QLineEdit *txt_size;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(600, 647);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        list_widget = new QListWidget(centralwidget);
        list_widget->setObjectName("list_widget");
        list_widget->setGeometry(QRect(15, 21, 291, 601));
        gridLayoutWidget = new QWidget(centralwidget);
        gridLayoutWidget->setObjectName("gridLayoutWidget");
        gridLayoutWidget->setGeometry(QRect(320, 30, 261, 141));
        gridLayout = new QGridLayout(gridLayoutWidget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        clearButton = new QPushButton(gridLayoutWidget);
        clearButton->setObjectName("clearButton");

        gridLayout->addWidget(clearButton, 3, 0, 1, 1);

        pushBackButton = new QPushButton(gridLayoutWidget);
        pushBackButton->setObjectName("pushBackButton");

        gridLayout->addWidget(pushBackButton, 2, 1, 1, 1);

        methodsLabel = new QLabel(gridLayoutWidget);
        methodsLabel->setObjectName("methodsLabel");

        gridLayout->addWidget(methodsLabel, 1, 0, 1, 1);

        popBackButton = new QPushButton(gridLayoutWidget);
        popBackButton->setObjectName("popBackButton");

        gridLayout->addWidget(popBackButton, 2, 0, 1, 1);

        txt_elem_content = new QLineEdit(gridLayoutWidget);
        txt_elem_content->setObjectName("txt_elem_content");

        gridLayout->addWidget(txt_elem_content, 0, 0, 1, 2);

        gridLayoutWidget_2 = new QWidget(centralwidget);
        gridLayoutWidget_2->setObjectName("gridLayoutWidget_2");
        gridLayoutWidget_2->setGeometry(QRect(320, 200, 261, 111));
        gridLayout_2 = new QGridLayout(gridLayoutWidget_2);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        weekdaysButton = new QPushButton(gridLayoutWidget_2);
        weekdaysButton->setObjectName("weekdaysButton");

        gridLayout_2->addWidget(weekdaysButton, 1, 0, 1, 1);

        presetsLabel = new QLabel(gridLayoutWidget_2);
        presetsLabel->setObjectName("presetsLabel");

        gridLayout_2->addWidget(presetsLabel, 0, 0, 1, 1);

        monthsButton = new QPushButton(gridLayoutWidget_2);
        monthsButton->setObjectName("monthsButton");

        gridLayout_2->addWidget(monthsButton, 1, 1, 1, 1);

        gridLayoutWidget_3 = new QWidget(centralwidget);
        gridLayoutWidget_3->setObjectName("gridLayoutWidget_3");
        gridLayoutWidget_3->setGeometry(QRect(310, 569, 271, 41));
        gridLayout_3 = new QGridLayout(gridLayoutWidget_3);
        gridLayout_3->setObjectName("gridLayout_3");
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(gridLayoutWidget_3);
        label->setObjectName("label");

        gridLayout_3->addWidget(label, 0, 0, 1, 1);

        txt_size = new QLineEdit(gridLayoutWidget_3);
        txt_size->setObjectName("txt_size");

        gridLayout_3->addWidget(txt_size, 0, 1, 1, 1);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "std::vector demo", nullptr));
        clearButton->setText(QCoreApplication::translate("MainWindow", "clear", nullptr));
        pushBackButton->setText(QCoreApplication::translate("MainWindow", "push_back", nullptr));
        methodsLabel->setText(QCoreApplication::translate("MainWindow", "\320\234\320\265\321\202\320\276\320\264\321\213", nullptr));
        popBackButton->setText(QCoreApplication::translate("MainWindow", "pop_back", nullptr));
        weekdaysButton->setText(QCoreApplication::translate("MainWindow", "= \320\264\320\275\320\270 \320\275\320\265\320\264\320\265\320\273\320\270", nullptr));
        presetsLabel->setText(QCoreApplication::translate("MainWindow", "\320\227\320\260\320\263\320\276\321\202\320\276\320\262\320\272\320\270", nullptr));
        monthsButton->setText(QCoreApplication::translate("MainWindow", "= \320\274\320\265\321\201\321\217\321\206\321\213", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Size ():", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
