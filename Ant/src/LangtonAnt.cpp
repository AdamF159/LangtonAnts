#include "LangtonAnt.h"
#include "Board.h"

LangtonAnt::LangtonAnt(Board* board, int x, int y) : Ant(board, x, y), symbol('L') {}

void LangtonAnt::move() {
    // Obrót w prawo lub w lewo, w zależności od wartości pola
    if (board->getGrid()[y][x] == 0) {
        direction = (direction + 1) % 4;  // Obrót w prawo
    } else {
        direction = (direction + 3) % 4;  // Obrót w lewo
    }

    // Zmiana pola na przeciwne
    board->getGrid()[y][x] = 1 - board->getGrid()[y][x];

    // Przesunięcie mrówki do przodu
    switch (direction) {
        case 0: // Północ
            y--;
            break;
        case 1: // Wschód
            x++;
            break;
        case 2: // Południe
            y++;
            break;
        case 3: // Zachód
            x--;
            break;
    }

    // Sprawdzenie granic
    if (x < 0) x = board->getWidth() - 1;
    if (y < 0) y = board->getHeight() - 1;
    if (x >= board->getWidth()) x = 0;
    if (y >= board->getHeight()) y = 0;
}

char LangtonAnt::getSymbol() const {
    return symbol;
}
