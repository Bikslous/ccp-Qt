#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QMessageBox>
#include <QFileDialog>
#include <QFile>
#include <QTextStream>
#include <vector>
#include <iterator>
#include <algorithm>
#include <QString>

/* При создании окна сначала готовим виджеты из Designer,
   а затем показываем в них начальное состояние модели. */
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);
    ApplyModel();
}

MainWindow::~MainWindow() {
    /* Освобождаем объект Ui::MainWindow, созданный в конструкторе. */
    delete ui;
}

/* Вызываем, когда изменилась выбранная позиция.
   Строки списка уже существуют: остаётся выделить нужную строку,
   настроить кнопки и показать текст выбранного элемента. */
void MainWindow::ApplyIterator() {
    /* Расстояние от begin() до итератора — это номер строки с нуля.
       Для end() расстояние равно размеру вектора. */
    auto index = std::distance(vector_model_.items.begin(),
                               vector_model_.iterator);

    /* Qt принимает номер строки как int. */
    ui->list_widget->setCurrentRow(static_cast<int>(index));

    /* Эти два признака определяют, какие действия разрешены.
       Для пустого вектора оба равны true: begin() совпадает с end(). */
    bool at_end = (vector_model_.iterator == vector_model_.items.end());
    bool at_begin = (vector_model_.iterator == vector_model_.items.begin());

    /* С первой позиции нельзя сделать шаг влево. */
    ui->leftButton->setDisabled(at_begin);

    /* На end() нет элемента для редактирования или удаления.
       Перейти ещё на одну позицию вправо тоже нельзя. */
    ui->editButton->setDisabled(at_end);
    ui->eraseButton->setDisabled(at_end);
    ui->rightButton->setDisabled(at_end);

    if (at_end) {
        /* На end() разыменовывать итератор нельзя: очищаем поле. */
        ui->txt_elem_content->clear();
    } else {
        /* Звёздочка даёт доступ к строке вектора.
           В поле попадёт «Яблоко», хотя в списке видно «0: Яблоко». */
        ui->txt_elem_content->setText(
            QString::fromStdString(*vector_model_.iterator)
        );
    }
}

/* Обратное направление: строка уже выбрана в окне,
   теперь нужно записать соответствующую позицию в модель. */
void MainWindow::on_list_widget_currentRowChanged(int currentRow) {
    /* Отрицательный номер означает, что выделения нет.
       Номер, равный size(), допустим: это строка "end".
       Поэтому проверяем строгое >, а не >=. */
    if (currentRow < 0 ||
        static_cast<std::size_t>(currentRow) > vector_model_.items.size()) {
        return;
    }
    /* Отсчитываем currentRow позиций от начала вектора. */
    vector_model_.iterator = vector_model_.items.begin() + currentRow;
    /* Показываем текст и доступные действия для этой позиции. */
    ApplyIterator();
}

/* Вызываем, когда изменились данные вектора. Заново строим список,
   показываем его размер, затем восстанавливаем выделение. */
void MainWindow::ApplyModel() {
    /* Запоминаем итератор до очистки: при изменении выделения
       список может отправить сигнал currentRowChanged. */
    auto preserve_iter = vector_model_.iterator;
    /* Очищаем виджет на экране. Строки вектора остаются на месте. */
    ui->list_widget->clear();
    /* Короткое имя для вектора. Ссылка & позволяет читать его без копии. */
    const auto& items = vector_model_.items;
    /* Каждому элементу вектора соответствует одна строка списка:
       i — её номер, items[i] — текст элемента. */
    for (std::size_t i = 0; i < items.size(); ++i) {
        ui->list_widget->addItem(
            QString::number(i) + ": " + QString::fromStdString(items[i])
        );
    }
    /* Добавляем "end" только в виджет и только один раз, после цикла. */
    ui->list_widget->addItem("end");
    /* Размер берём у вектора: фиктивная строка "end" в него не входит. */
    ui->txt_size->setText(QString::number(items.size()));
    //Размер вместимости вектора 
    ui->txt_capacity->setText(QString::number(items.capacity()));
    /* При пустом векторе удалять последний элемент нельзя. */
    ui->popBackButton->setDisabled(items.empty());
    /* Возвращаем сохранённую позицию после заполнения списка. */
    vector_model_.iterator = preserve_iter;
    /* Теперь строка для этой позиции существует и её можно выделить. */
    ApplyIterator();
}

/* Кнопки end, begin, -- и ++ меняют только позицию итератора.
   После них достаточно вызвать ApplyIterator(). */

void MainWindow::on_endButton_clicked() {
    /* end() — позиция сразу после последнего элемента. */
    vector_model_.iterator = vector_model_.items.end();
    ApplyIterator();
}

void MainWindow::on_beginButton_clicked() {
    /* В непустом векторе begin() указывает на первый элемент. */
    vector_model_.iterator = vector_model_.items.begin();
    ApplyIterator();
}

void MainWindow::on_leftButton_clicked() {
    /* Проверяем границу до сдвига: перед begin() шагать нельзя. */
    if (vector_model_.iterator == vector_model_.items.begin()) {
        return;
    }
    /* Из end() непустого вектора этот шаг приведёт на последний элемент. */
    --vector_model_.iterator;
    ApplyIterator();
}

void MainWindow::on_rightButton_clicked() {
    /* С последнего элемента можно перейти на end(), а дальше — нельзя. */
    if (vector_model_.iterator == vector_model_.items.end()) {
        return;
    }
    ++vector_model_.iterator;
    ApplyIterator();
}

/* Edit меняет текст существующего элемента.
   Позиция итератора и размер вектора при этом сохраняются. */
void MainWindow::on_editButton_clicked() {
    /* У строки "end" нет значения, которое можно переписать. */
    if (vector_model_.iterator == vector_model_.items.end()) {
        return;
    }
    /* Поле возвращает QString, а вектор хранит std::string. */
    const auto txt_elem_content = ui->txt_elem_content->text().toStdString();
    /* Присваивание через * меняет сам элемент вектора. */
    *vector_model_.iterator = txt_elem_content;
    /* Показываем изменённый текст в списке. */
    ApplyModel();
}

void MainWindow::on_eraseButton_clicked() {
    /* erase требует позицию существующего элемента. */
    if (vector_model_.iterator == vector_model_.items.end()) {
        return;
    }
    /* Передаём позицию без звёздочки: erase нужно знать, где удалять. */
    vector_model_.items.erase(vector_model_.iterator);
    /* Старый итератор недействителен. Берём начало уже изменённого вектора. */
    vector_model_.iterator = vector_model_.items.begin();
    /* Обновляем строки, их номера, размер и выделение. */
    ApplyModel();
}

void MainWindow::on_insertButton_clicked() {
    /* Считываем текст, который пользователь хочет вставить. */
    const auto txt_elem_content = ui->txt_elem_content->text().toStdString();
    /* Первый аргумент — перед какой позицией вставить, второй — что вставить.
       Если позиция равна end(), новая строка окажется в конце вектора. */
    vector_model_.items.insert(vector_model_.iterator, txt_elem_content);
    /* После вставки заново устанавливаем итератор на начало. */
    vector_model_.iterator = vector_model_.items.begin();
    /* Показываем в списке новый элемент и пересчитанные номера. */
    ApplyModel();
}

void MainWindow::on_popBackButton_clicked() {
    /* Кнопка доступна только для непустого вектора.
       Удаляется последний элемент независимо от выделенной строки. */
    vector_model_.items.pop_back();
    /* Итератор мог указывать на удалённый элемент или на прежний end(). */
    vector_model_.iterator = vector_model_.items.begin();
    ApplyModel();
}

void MainWindow::on_pushBackButton_clicked() {
    /* Берём текст из поля ввода элемента. Поле txt_size хранит размер. */
    const auto txt_elem_content = ui->txt_elem_content->text().toStdString();
    /* push_back всегда добавляет в конец, независимо от выделения. */
    vector_model_.items.push_back(txt_elem_content);
    /* При добавлении вектор может переместиться в памяти.
       Устанавливаем действительный итератор до вызова ApplyModel(). */
    vector_model_.iterator = vector_model_.items.begin();
    ApplyModel();
}

void MainWindow::on_clearButton_clicked() {
    /* Здесь clear() вызван у вектора, поэтому удаляются сами данные. */
    vector_model_.items.clear();
    /* У пустого вектора begin() совпадает с end().
       После обновления на экране останется одна строка "end", а размер будет 0. */
    vector_model_.iterator = vector_model_.items.begin();
    ApplyModel();
}

void MainWindow::on_btn_resize_clicked() {
/* Читаем новый размер. Если ввели не целое число 
или число отрицательное,оставляем вектор как есть. */
        bool ok;
        const int new_size =  ui->txt_size->text().toInt(&ok);
            if (!ok || new_size < 0) {
                return;}
/* После resize старый итератор может стать недействительным. */
    vector_model_.items.resize(new_size);
    vector_model_.iterator = vector_model_.items.begin();
    ApplyModel();
}

void MainWindow::on_btn_reserve_clicked() {
/* Читаем новый размер. Если ввели не целое число 
или число отрицательное,оставляем вектор как есть. */
   bool ok;
    const int new_capacity = ui->txt_capacity->text().toInt(&ok);
        if (!ok || new_capacity < 0) {
            return;
        }
//Ограничение по условию задания, вместимостььне больше 1000
    if (new_capacity > 1000) {
        return;
    }
    vector_model_.items.reserve(new_capacity);
    vector_model_.iterator = vector_model_.items.begin();
ApplyModel();
}

void MainWindow::on_btn_min_element_clicked() {
    auto first = vector_model_.items.begin();
    auto last = vector_model_.items.end();
    auto it = std::min_element(first, last);
    if (it != last) {
vector_model_.iterator=it;
}
ApplyIterator();
}

void MainWindow::on_btn_max_element_clicked() {
    auto first = vector_model_.items.begin();
    auto last = vector_model_.items.end();
    auto it = std::max_element(first, last);
    if (it != last) {
vector_model_.iterator=it;
}
ApplyIterator();
}

void MainWindow::on_btn_find_clicked(){
auto first = vector_model_.items.begin();
auto last =vector_model_.items.end();
std::string search_value = ui->txt_elem_content->text().toStdString();
auto it = std::find(first, last, search_value);
vector_model_.iterator=it;
ApplyIterator();
}

void MainWindow::on_btn_count_clicked(){
auto first = vector_model_.items.begin();
auto last =vector_model_.items.end();
std::string search_values = ui->le_count->text().toStdString();
auto count = std::count(first, last, search_values);
ui->lbl_count->setText(QString::number(count));
}

/* Кнопки с днями недели и месяцами заменяют всё содержимое вектора.
   После замены выделяем первый элемент нового набора. */
void MainWindow::on_weekdaysButton_clicked() {
    /* static — набор создаётся один раз; const — его содержимое неизменно. */
    static const std::vector<std::string> days_of_week = {
        "Понедельник", "Вторник", "Среда", "Четверг",
        "Пятница", "Суббота", "Воскресенье"
    };

    /* Копируем семь дней в модель. Началом теперь будет «Понедельник». */
    vector_model_.items = days_of_week;
    vector_model_.iterator = vector_model_.items.begin();
    ApplyModel();
}

void MainWindow::on_monthsButton_clicked() {
    static const std::vector<std::string> months_of_year = {
        "Январь", "Февраль", "Март", "Апрель",
        "Май", "Июнь", "Июль", "Август",
        "Сентябрь", "Октябрь", "Ноябрь", "Декабрь"
    };

    /* Заменяем прежние элементы двенадцатью месяцами
       и показываем список с выделенной строкой «0: Январь». */
    vector_model_.items = months_of_year;
    vector_model_.iterator = vector_model_.items.begin();
    ApplyModel();
}
void MainWindow::on_btn_sort_clicked(){
std::sort(vector_model_.items.begin(), vector_model_.items.end());
ApplyModel();
}

void MainWindow::on_btn_sOrT_clicked(){

auto li = [](const std::string& a, const std::string& b){
        return QString::fromStdString(a).toLower() < QString::fromStdString(b).toLower();
};

std::sort(vector_model_.items.begin(), vector_model_.items.end(),li);
ApplyModel();
}

void MainWindow::on_btn_shuffle_clicked(){
    std::shuffle(vector_model_.items.begin(), vector_model_.items.end(), random_gen_);
ApplyModel();
}

void MainWindow::on_btn_unique_clicked(){ 
if (std::is_sorted(vector_model_.items.begin(), vector_model_.items.end())){

auto to_del = std::unique(vector_model_.items.begin(), vector_model_.items.end());
vector_model_.items.erase (to_del, vector_model_.items.end()) ;
vector_model_.iterator =vector_model_.items.begin();
} else {return;}
ApplyModel();
}

void MainWindow::on_btn_reverse_clicked(){
std::reverse(vector_model_.items.begin(), vector_model_.items.end());
ApplyModel();
}

void MainWindow::SetRandomGen (const std::mt19937& random_gen) {
    random_gen_ = random_gen;
}
