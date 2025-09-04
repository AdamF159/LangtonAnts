#include "Input.h"
#include <iostream>

void Input::initializeAnts(Board& board, int& langtonX, int& langtonY, int& reverseX, int& reverseY) {
    std::cout << "Podaj koordynaty X i Y dla mrowki Langtona: ";
    std::cin >> langtonX >> langtonY;

    std::cout << "Podaj koordynaty X i Y dla odwroconej mrowki Langtona: ";
    std::cin >> reverseX >> reverseY;

    if (langtonX == reverseX && langtonY == reverseY) {
        std::cout << "Podano identyczne koordynaty dla obu mrowek. Oszustwo nie bedzie tolerowane." << std::endl;
        exit(1);
    }

    LangtonAnt* langtonAnt = new LangtonAnt(&board, langtonX, langtonY);
    ReverseAnt* reverseAnt = new ReverseAnt(&board, reverseX, reverseY);

    board.placeAnt(langtonAnt);
    board.placeAnt(reverseAnt);
}
