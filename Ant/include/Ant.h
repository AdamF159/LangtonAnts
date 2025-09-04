#ifndef ANT_H
#define ANT_H

class Board;

class Ant {
public:
    virtual char getSymbol() const = 0;
    int getX() const { return x; }
    int getY() const { return y; }
    Ant(Board* board, int x, int y);
    virtual ~Ant() {}

    virtual void move() = 0;

protected:
    Board* board;
    int x;
    int y;
    int direction;
};

#endif
