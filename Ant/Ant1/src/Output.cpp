#include "Output.h"
#include "Ant.h"
#include <iostream>

void Output::printBoard(Board& board) {
    for (int i = 0; i < board.getHeight(); ++i) {
        for (int j = 0; j < board.getWidth(); ++j) {
            char antChar = ' ';
            for (auto ant : board.getAnts()) {
                if (ant->getX() == j && ant->getY() == i) {
                    antChar = ant->getSymbol();
                    break;
                }
            }
            if (antChar != ' ')
                std::cout << antChar << " ";
            else {
                if (board.getGrid()[i][j] == 0)
                    std::cout << "0 ";
                else if (board.getGrid()[i][j] == 1)
                    std::cout << "1 ";
            }
        }
        std::cout << std::endl;
    }
}
