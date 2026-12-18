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
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QListWidget *list_widget;
    QWidget *gridLayoutWidget_5;
    QGridLayout *gridLayout_5;
    QGridLayout *gridLayout_2;
    QPushButton *leftButton;
    QGridLayout *gridLayout;
    QPushButton *eraseButton;
    QPushButton *btn_min_element;
    QPushButton *btn_sort;
    QPushButton *popBackButton;
    QGridLayout *gridLayout_4;
    QPushButton *btn_find;
    QLineEdit *txt_elem_content;
    QPushButton *editButton;
    QLabel *methodsLabel;
    QPushButton *btn_max_element;
    QPushButton *clearButton;
    QGridLayout *countLayout;
    QLineEdit *le_count;
    QPushButton *btn_count;
    QLabel *lbl_count;
    QLabel *algorithmsLabel;
    QPushButton *insertButton;
    QPushButton *pushBackButton;
    QPushButton *btn_unique;
    QPushButton *btn_shuffle;
    QPushButton *btn_sOrT;
    QPushButton *btn_reverse;
    QPushButton *rightButton;
    QLabel *presetsLabel;
    QPushButton *endButton;
    QPushButton *weekdaysButton;
    QPushButton *monthsButton;
    QPushButton *beginButton;
    QLabel *label_2;
    QGridLayout *gridLayout_3;
    QLabel *capacityLabel;
    QLineEdit *txt_capacity;
    QPushButton *btn_reserve;
    QLabel *label;
    QLineEdit *txt_size;
    QPushButton *btn_resize;
    QSpacerItem *verticalSpacer;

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
        gridLayoutWidget_5 = new QWidget(centralwidget);
        gridLayoutWidget_5->setObjectName("gridLayoutWidget_5");
        gridLayoutWidget_5->setGeometry(QRect(310, 20, 286, 601));
        gridLayout_5 = new QGridLayout(gridLayoutWidget_5);
        gridLayout_5->setObjectName("gridLayout_5");
        gridLayout_5->setContentsMargins(0, 0, 0, 0);
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        leftButton = new QPushButton(gridLayoutWidget_5);
        leftButton->setObjectName("leftButton");

        gridLayout_2->addWidget(leftButton, 2, 0, 1, 1);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        eraseButton = new QPushButton(gridLayoutWidget_5);
        eraseButton->setObjectName("eraseButton");

        gridLayout->addWidget(eraseButton, 5, 0, 1, 1);

        btn_min_element = new QPushButton(gridLayoutWidget_5);
        btn_min_element->setObjectName("btn_min_element");

        gridLayout->addWidget(btn_min_element, 8, 0, 1, 1);

        btn_sort = new QPushButton(gridLayoutWidget_5);
        btn_sort->setObjectName("btn_sort");

        gridLayout->addWidget(btn_sort, 9, 0, 1, 1);

        popBackButton = new QPushButton(gridLayoutWidget_5);
        popBackButton->setObjectName("popBackButton");

        gridLayout->addWidget(popBackButton, 4, 0, 1, 1);

        gridLayout_4 = new QGridLayout();
        gridLayout_4->setObjectName("gridLayout_4");
        btn_find = new QPushButton(gridLayoutWidget_5);
        btn_find->setObjectName("btn_find");

        gridLayout_4->addWidget(btn_find, 0, 2, 1, 1);

        txt_elem_content = new QLineEdit(gridLayoutWidget_5);
        txt_elem_content->setObjectName("txt_elem_content");

        gridLayout_4->addWidget(txt_elem_content, 0, 0, 1, 1);

        editButton = new QPushButton(gridLayoutWidget_5);
        editButton->setObjectName("editButton");

        gridLayout_4->addWidget(editButton, 0, 1, 1, 1);


        gridLayout->addLayout(gridLayout_4, 1, 0, 1, 2);

        methodsLabel = new QLabel(gridLayoutWidget_5);
        methodsLabel->setObjectName("methodsLabel");

        gridLayout->addWidget(methodsLabel, 3, 0, 1, 1);

        btn_max_element = new QPushButton(gridLayoutWidget_5);
        btn_max_element->setObjectName("btn_max_element");

        gridLayout->addWidget(btn_max_element, 8, 1, 1, 1);

        clearButton = new QPushButton(gridLayoutWidget_5);
        clearButton->setObjectName("clearButton");

        gridLayout->addWidget(clearButton, 6, 0, 1, 1);

        countLayout = new QGridLayout();
        countLayout->setObjectName("countLayout");
        le_count = new QLineEdit(gridLayoutWidget_5);
        le_count->setObjectName("le_count");

        countLayout->addWidget(le_count, 0, 0, 1, 1);

        btn_count = new QPushButton(gridLayoutWidget_5);
        btn_count->setObjectName("btn_count");

        countLayout->addWidget(btn_count, 0, 1, 1, 1);

        lbl_count = new QLabel(gridLayoutWidget_5);
        lbl_count->setObjectName("lbl_count");

        countLayout->addWidget(lbl_count, 0, 2, 1, 1);


        gridLayout->addLayout(countLayout, 2, 0, 1, 2);

        algorithmsLabel = new QLabel(gridLayoutWidget_5);
        algorithmsLabel->setObjectName("algorithmsLabel");

        gridLayout->addWidget(algorithmsLabel, 7, 0, 1, 1);

        insertButton = new QPushButton(gridLayoutWidget_5);
        insertButton->setObjectName("insertButton");

        gridLayout->addWidget(insertButton, 5, 1, 1, 1);

        pushBackButton = new QPushButton(gridLayoutWidget_5);
        pushBackButton->setObjectName("pushBackButton");

        gridLayout->addWidget(pushBackButton, 4, 1, 1, 1);

        btn_unique = new QPushButton(gridLayoutWidget_5);
        btn_unique->setObjectName("btn_unique");

        gridLayout->addWidget(btn_unique, 10, 0, 1, 1);

        btn_shuffle = new QPushButton(gridLayoutWidget_5);
        btn_shuffle->setObjectName("btn_shuffle");

        gridLayout->addWidget(btn_shuffle, 11, 0, 1, 1);

        btn_sOrT = new QPushButton(gridLayoutWidget_5);
        btn_sOrT->setObjectName("btn_sOrT");

        gridLayout->addWidget(btn_sOrT, 9, 1, 1, 1);

        btn_reverse = new QPushButton(gridLayoutWidget_5);
        btn_reverse->setObjectName("btn_reverse");

        gridLayout->addWidget(btn_reverse, 10, 1, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 2);

        rightButton = new QPushButton(gridLayoutWidget_5);
        rightButton->setObjectName("rightButton");

        gridLayout_2->addWidget(rightButton, 2, 1, 1, 1);

        presetsLabel = new QLabel(gridLayoutWidget_5);
        presetsLabel->setObjectName("presetsLabel");

        gridLayout_2->addWidget(presetsLabel, 4, 0, 1, 1);

        endButton = new QPushButton(gridLayoutWidget_5);
        endButton->setObjectName("endButton");

        gridLayout_2->addWidget(endButton, 3, 1, 1, 1);

        weekdaysButton = new QPushButton(gridLayoutWidget_5);
        weekdaysButton->setObjectName("weekdaysButton");

        gridLayout_2->addWidget(weekdaysButton, 5, 0, 1, 1);

        monthsButton = new QPushButton(gridLayoutWidget_5);
        monthsButton->setObjectName("monthsButton");

        gridLayout_2->addWidget(monthsButton, 5, 1, 1, 1);

        beginButton = new QPushButton(gridLayoutWidget_5);
        beginButton->setObjectName("beginButton");

        gridLayout_2->addWidget(beginButton, 3, 0, 1, 1);

        label_2 = new QLabel(gridLayoutWidget_5);
        label_2->setObjectName("label_2");

        gridLayout_2->addWidget(label_2, 1, 0, 1, 1);


        gridLayout_5->addLayout(gridLayout_2, 0, 0, 1, 1);

        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName("gridLayout_3");
        capacityLabel = new QLabel(gridLayoutWidget_5);
        capacityLabel->setObjectName("capacityLabel");

        gridLayout_3->addWidget(capacityLabel, 0, 0, 1, 1);

        txt_capacity = new QLineEdit(gridLayoutWidget_5);
        txt_capacity->setObjectName("txt_capacity");

        gridLayout_3->addWidget(txt_capacity, 0, 1, 1, 1);

        btn_reserve = new QPushButton(gridLayoutWidget_5);
        btn_reserve->setObjectName("btn_reserve");

        gridLayout_3->addWidget(btn_reserve, 0, 2, 1, 1);

        label = new QLabel(gridLayoutWidget_5);
        label->setObjectName("label");

        gridLayout_3->addWidget(label, 1, 0, 1, 1);

        txt_size = new QLineEdit(gridLayoutWidget_5);
        txt_size->setObjectName("txt_size");

        gridLayout_3->addWidget(txt_size, 1, 1, 1, 1);

        btn_resize = new QPushButton(gridLayoutWidget_5);
        btn_resize->setObjectName("btn_resize");

        gridLayout_3->addWidget(btn_resize, 1, 2, 1, 1);


        gridLayout_5->addLayout(gridLayout_3, 2, 0, 1, 1);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout_5->addItem(verticalSpacer, 1, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "std::vector demo", nullptr));
        leftButton->setText(QCoreApplication::translate("MainWindow", "--", nullptr));
        eraseButton->setText(QCoreApplication::translate("MainWindow", "erase", nullptr));
        btn_min_element->setText(QCoreApplication::translate("MainWindow", "min_element", nullptr));
        btn_sort->setText(QCoreApplication::translate("MainWindow", "sort", nullptr));
        popBackButton->setText(QCoreApplication::translate("MainWindow", "pop_back", nullptr));
        btn_find->setText(QCoreApplication::translate("MainWindow", "find", nullptr));
        editButton->setText(QCoreApplication::translate("MainWindow", "Edit", nullptr));
        methodsLabel->setText(QCoreApplication::translate("MainWindow", "\320\234\320\265\321\202\320\276\320\264\321\213", nullptr));
        btn_max_element->setText(QCoreApplication::translate("MainWindow", "max_element", nullptr));
        clearButton->setText(QCoreApplication::translate("MainWindow", "clear", nullptr));
        btn_count->setText(QCoreApplication::translate("MainWindow", "count", nullptr));
        lbl_count->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        algorithmsLabel->setText(QCoreApplication::translate("MainWindow", "\320\220\320\273\320\263\320\276\321\200\320\270\321\202\320\274\321\213", nullptr));
        insertButton->setText(QCoreApplication::translate("MainWindow", "insert", nullptr));
        pushBackButton->setText(QCoreApplication::translate("MainWindow", "push_back", nullptr));
        btn_unique->setText(QCoreApplication::translate("MainWindow", "unique", nullptr));
        btn_shuffle->setText(QCoreApplication::translate("MainWindow", "shuffle", nullptr));
        btn_sOrT->setText(QCoreApplication::translate("MainWindow", "sOrT", nullptr));
        btn_reverse->setText(QCoreApplication::translate("MainWindow", "reverse", nullptr));
        rightButton->setText(QCoreApplication::translate("MainWindow", "++", nullptr));
        presetsLabel->setText(QCoreApplication::translate("MainWindow", "\320\227\320\260\320\263\320\276\321\202\320\276\320\262\320\272\320\270", nullptr));
        endButton->setText(QCoreApplication::translate("MainWindow", "end", nullptr));
        weekdaysButton->setText(QCoreApplication::translate("MainWindow", "= \320\264\320\275\320\270 \320\275\320\265\320\264\320\265\320\273\320\270", nullptr));
        monthsButton->setText(QCoreApplication::translate("MainWindow", "= \320\274\320\265\321\201\321\217\321\206\321\213", nullptr));
        beginButton->setText(QCoreApplication::translate("MainWindow", "begin", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\320\230\321\202\320\265\321\200\320\260\321\202\320\276\321\200\321\213", nullptr));
        capacityLabel->setText(QCoreApplication::translate("MainWindow", "capacity():", nullptr));
        btn_reserve->setText(QCoreApplication::translate("MainWindow", "reserve", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "size():", nullptr));
        btn_resize->setText(QCoreApplication::translate("MainWindow", "resize", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
