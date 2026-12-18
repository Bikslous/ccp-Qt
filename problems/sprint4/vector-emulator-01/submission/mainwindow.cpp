#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QMessageBox>
#include <QFileDialog>
#include <QFile>
#include <QTextStream>
#include <vector>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow) {
    ui->setupUi(this);

    ApplyModel();
}

MainWindow::~MainWindow() {
    delete ui;
}
void MainWindow::on_popBackButton_clicked() {
    // Удаляем последний элемент вектора.
    vector_model_.items.pop_back();

    // Обновляем экран.
    ApplyModel();
}

void MainWindow::on_pushBackButton_clicked() {
    // Берём текст из поля ввода.
    const auto txt_elem_content = ui->txt_elem_content->text().toStdString();

    // Добавляем его в конец вектора.
    vector_model_.items.push_back(txt_elem_content);

    // Обновляем экран.
    ApplyModel();
}

void MainWindow::on_clearButton_clicked() {
    // Очищаем вектор.
    vector_model_.items.clear();

    // Обновляем экран.
    ApplyModel();
}

void MainWindow::ApplyModel() {
    // Очищаем список на экране. Сам вектор не меняется.
    ui->list_widget->clear();

    // Даём вектору из модели короткое имя, не копируя его.
    const auto& items = vector_model_.items;

    // Проходим по всем индексам: от 0 до последнего элемента.
    for (std::size_t i = 0; i < items.size(); ++i) {
        // i — номер элемента, items[i] — его текст.
        // Собираем одну строку, например «0: Яблоко».
        ui->list_widget->addItem(
            QString::number(i) + ": " + QString::fromStdString(items[i])
        );
    }

    // Показываем количество элементов. Эта строка выполняется
    // даже при пустом векторе, когда цикл пропускается.
    ui->txt_size->setText(QString::number(items.size()));

    // Здесь следующим шагом вызовем setEnabled(!items.empty())
    // у кнопки pop_back: удалять можно, только если есть что удалять.
    ui->popBackButton->setDisabled(items.empty());
}

void MainWindow::on_weekdaysButton_clicked() {

    static std::vector<std::string> days_of_week = {
        "Понедельник",
        "Вторник",
        "Среда",
        "Четверг",
        "Пятница",
        "Суббота",
        "Воскресенье"
    };
    vector_model_.items = days_of_week;
    ApplyModel();
}



void MainWindow::on_monthsButton_clicked() {

    static std::vector<std::string> months_of_year = {
        "Январь",
        "Февраль",
        "Март",
        "Апрель",
        "Май",
        "Июнь",
        "Июль",
        "Август",
        "Сентябрь",
        "Октябрь",
        "Ноябрь",
        "Декабрь"
    };

    vector_model_.items = months_of_year;
    ApplyModel();
}

