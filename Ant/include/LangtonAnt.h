#ifndef LANGTONANT_H
#define LANGTONANT_H

#include "Ant.h"

class LangtonAnt : public Ant {
public:
    LangtonAnt(Board* board, int x, int y);
    void move() override;
    char getSymbol() const override;

private:
    char symbol;
};

#endif
