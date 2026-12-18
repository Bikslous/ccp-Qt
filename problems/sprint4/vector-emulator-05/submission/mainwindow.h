#pragma once

#include <QMainWindow>
#include <QStringListModel>
#include <QListWidgetItem>

#include "model.h"
#include <random>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow

{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void SetRandomGen (const std::mt19937& random_gen);

private slots:
// Слоты для кнопок, которые мы добавили на форму.
// Певое задание: реализовать кнопки, которые добавляют и удаляют элементы вектора.
void on_weekdaysButton_clicked();
void on_monthsButton_clicked();
void on_popBackButton_clicked();
void on_pushBackButton_clicked();
void on_clearButton_clicked();
// Второе задание: реализовать кнопки, которые добавляют и удаляют элементы вектора в произвольных местах.
void on_beginButton_clicked();
void on_eraseButton_clicked();
void on_editButton_clicked();
void on_insertButton_clicked();
void on_leftButton_clicked();
void on_rightButton_clicked();
void on_endButton_clicked();
void on_list_widget_currentRowChanged(int currentRow);
//Кнопки resize & capcity
void on_btn_resize_clicked();
void on_btn_reserve_clicked();
//Поиск минимума максимума поиск элемента подсчет
void on_btn_min_element_clicked();
void on_btn_max_element_clicked();
void on_btn_find_clicked();
void on_btn_count_clicked();

void on_btn_sort_clicked();
void on_btn_sOrT_clicked();
void on_btn_shuffle_clicked();
void on_btn_unique_clicked();
void on_btn_reverse_clicked();

private:
    void ApplyIterator();
    void ApplyModel();
    std::mt19937 random_gen_{std::random_device{}()};

private:
    Model vector_model_;
    Ui::MainWindow *ui;
};
