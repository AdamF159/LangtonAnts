#include "ReverseAnt.h"
#include "Board.h"

ReverseAnt::ReverseAnt(Board* board, int x, int y) : Ant(board, x, y), symbol('R') {}

void ReverseAnt::move() {
    if (board->getGrid()[y][x] == 0) {
        direction = (direction + 3) % 4;
    } else {
        direction = (direction + 1) % 4;
    }

    board->getGrid()[y][x] = 1 - board->getGrid()[y][x];

    switch (direction) {
        case 0: y--; break;
        case 1: x++; break;
        case 2: y++; break;
        case 3: x--; break;
    }

    if (x < 0) x = board->getWidth() - 1;
    if (y < 0) y = board->getHeight() - 1;
    if (x >= board->getWidth()) x = 0;
    if (y >= board->getHeight()) y = 0;
}

char ReverseAnt::getSymbol() const {
    return symbol;
}
