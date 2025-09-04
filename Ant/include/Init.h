#ifndef INIT_H
#define INIT_H

#include "Board.h"
#include "LangtonAnt.h"
#include "ReverseAnt.h"

class Init {
public:
    static void initializeAnts(Board& board, int& langtonX, int& langtonY, int& reverseX, int& reverseY);
};

#endif // INIT_H
