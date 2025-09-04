#include "Board.h"
#include "Ant.h"
#include <iostream>

Board::Board(int width, int height) : width(width), height(height) {
    grid.resize(height, std::vector<int>(width, 0));
}

Board::~Board() {
    for (auto ant : ants) {
        delete ant;
    }
}

void Board::placeAnt(Ant* ant) {        //dodanie mrówki do wektora ants
    ants.push_back(ant);
}

void Board::moveAnts() {                // porusza mrówki po planszy wywołując polimorficznie konkretna metodę move()
    for (auto ant : ants) {
        ant->move();
    }

    for (int i = 0; i < ants.size(); ++i) {
        for (int j = i + 1; j < ants.size(); ++j) {
            if (ants[i]->getX() == ants[j]->getX() && ants[i]->getY() == ants[j]->getY()) {
                exit(0);
            }
        }
    }
}
