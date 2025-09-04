#ifndef INPUT_H
#define INPUT_H

#include "Board.h"
#include "LangtonAnt.h"
#include "ReverseAnt.h"

class Input {
public:
    static void initializeAnts(Board& board, int& langtonX, int& langtonY, int& reverseX, int& reverseY);
};

#endif
