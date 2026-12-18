#include <iostream>
#include "Game.h"
using namespace std; 


int main() {
    Game game(2000, 5000);
    int validRounds = 0;

    while (validRounds < 3) {
        if (game.playRound() >= 0) {
            validRounds++;
        }
    }
    
    std::cout << "Best reaction time: " << game.getBestTime() << " ms" << std::endl;
    return 0;
}
