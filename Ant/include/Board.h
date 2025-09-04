#ifndef BOARD_H
#define BOARD_H

#include <vector>

class Ant;

class Board {
public:
    Board(int width, int height);
    ~Board();

    void placeAnt(Ant* ant);
    void printBoard();
    void moveAnts();

    int getWidth() const { return width; }
    int getHeight() const { return height; }

    std::vector<std::vector<int>>& getGrid() { return grid; } // Zwracamy referencję do grida

private:
    std::vector<std::vector<int>> grid; // Zmieniamy typ grida na vector<vector<int>>
    std::vector<Ant*> ants;
    int width;
    int height;
};

#endif
