#include "Board.h"
#include "LangtonAnt.h"
#include "ReverseAnt.h"
#include "Input.h"
#include "Output.h"
#include <iostream>
#include <thread>

int main() {
    const int width = 20;
    const int height = 20;

    Board board(width, height);

    int langtonX, langtonY, reverseX, reverseY;

    Input::initializeAnts(board, langtonX, langtonY, reverseX, reverseY);

    while (true) {
        std::system("cls");

        board.moveAnts();
        Output::printBoard(board);

        std::this_thread::sleep_for(std::chrono::milliseconds(400));
    }

    return 0;
}
