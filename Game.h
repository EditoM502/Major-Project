#ifndef GAME_H
#define GAME_H

#include <random>
#include "Timer.h"
#include "ScoreBoard.h"

class Game {
private:
    Timer timer;               
    ScoreBoard scoreBoard;     
    int minDelayMs; 
    int maxDelayMs;            
    std::mt19937 rng;          // random number generator for the delay 
    unsigned long nowMs() const;          
    bool pressedEarly(int delayMs) const; // true if Enter is pressed during the wait

public:
    Game(int minDelayMs, int maxDelayMs);
    long playRound();                   
    int chooseDelay();                  
    unsigned long getBestTime() const;  
};

#endif