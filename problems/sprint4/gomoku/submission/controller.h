#pragma once
#ifdef PRAC_TESTS
#include "../tests/model.h"
#include "../tests/view.h"
#else
#include "model.h"
#include "view.h"
#endif
class Controller {
public:
    Controller () {
auto new_game = [this] (size_t width, size_t height) {
    model_.Reset(width,height);
    view_.SetupField(width,height);
    UpdateStatus();
};
 view_.SetNewgameCallback(new_game);
auto move = [this](size_t x, size_t y) {
Symbol symbol = model_.DoMove(x, y);
if (symbol == Symbol::kEmpty) {
return;
}
QString mark = ToQString(symbol);
view_.UpdateCell(x, y, mark);
 UpdateStatus();
};
    view_.SetMoveCallback(move);
    new_game (3,3);
    view_.show();
 }
private:
    void UpdateStatus() {
    if (model_.GetWinner() == std::nullopt) {
Symbol next_player = model_.GetNextPlayer();
view_.SetStatusStyle("black", false);
view_.SetStatus(QString("Ход игрока ") + ToQString(next_player));
} 
else if (model_.GetWinner() == Symbol::kEmpty) {
view_.SetStatusStyle("red", true);
view_.SetStatus("Ничья");
}
else {
Symbol winner = model_.GetWinner().value();
view_.SetStatusStyle("green", true);
view_.SetStatus(QString("Выиграл ") + ToQString(winner));
for (const auto& [x, y] : model_.GetWinnerPath()) {
                view_.SetCellStyle(x, y, "green", true);
}
    }
    }
Model model_;
View view_;
};
