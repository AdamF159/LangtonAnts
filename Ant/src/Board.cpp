#include "Board.h"
#include "Ant.h"

#include <iostream>

Board::Board(int width, int height) : width(width), height(height) {
    grid.resize(height, std::vector<int>(width, 0)); // Inicjalizujemy grid zerami
}

Board::~Board() {
    for (auto ant : ants) {
        delete ant;
    }
}

void Board::placeAnt(Ant* ant) {
    ants.push_back(ant);
}

void Board::printBoard() {
    for (int i = 0; i < height; ++i) {
        for (int j = 0; j < width; ++j) {
            char antChar = ' '; // Zmienna do przechowywania znaku mrówki
            for (auto ant : ants) {
                if (ant->getX() == j && ant->getY() == i) {
                    antChar = ant->getSymbol(); // Pobierz symbol mrówki
                    break;
                }
            }
            if (antChar != ' ')
                std::cout << antChar << " ";
            else {
                if (grid[i][j] == 0)
                    std::cout << "0 ";
                else if (grid[i][j] == 1)
                    std::cout << "1 ";
            }
        }
        std::cout << std::endl;
    }
}



void Board::moveAnts() {
    for (auto ant : ants) {
        ant->move();
    }

    // Sprawdzanie kolizji między mrówkami
    for (int i = 0; i < ants.size(); ++i) {
        for (int j = i + 1; j < ants.size(); ++j) {
            if (ants[i]->getX() == ants[j]->getX() && ants[i]->getY() == ants[j]->getY()) {
                std::cout << "Mrówki zderzyły się" << std::endl;
                exit(0); // Zakończenie programu
            }
        }
    }
}
