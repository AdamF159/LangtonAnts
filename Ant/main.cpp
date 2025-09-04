#include "Board.h"
#include "LangtonAnt.h"
#include "ReverseAnt.h"
#include "Init.h"

#include <iostream>
#include <thread>

int main() {
    const int width = 20;
    const int height = 20;

    Board board(width, height);

    int langtonX, langtonY, reverseX, reverseY;

    Init::initializeAnts(board, langtonX, langtonY, reverseX, reverseY);

    while (true) {
        std::system("cls");

        // Najpierw porusz wszystkie mrówki
        board.moveAnts();

        // Następnie narysuj planszę
        board.printBoard();

        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }

    return 0;
}
