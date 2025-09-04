#ifndef REVERSEANT_H
#define REVERSEANT_H

#include "Ant.h"

class ReverseAnt : public Ant {
public:
    ReverseAnt(Board* board, int x, int y);
    void move() override;
    char getSymbol() const override;

private:
    char symbol;
};

#endif
