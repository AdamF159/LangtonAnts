#ifndef BOARD_H
#define BOARD_H

#include <vector>

class Ant;

class Board {
public:
    Board(int width, int height);
    ~Board();

    void placeAnt(Ant* ant);
    void moveAnts();
    int getWidth() const { return width; }
    int getHeight() const { return height; }
    std::vector<std::vector<int>>& getGrid() { return grid; }   //Metoda zwracajaca referencję do siatki planszy
    const std::vector<Ant*>& getAnts() const { return ants; }   //Metoda z wektorem mrówek

private:
    std::vector<std::vector<int>> grid;
    std::vector<Ant*> ants;
    int width;
    int height;
};

#endif
