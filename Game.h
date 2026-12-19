#ifndef GAME_H
#define GAME_H

#include <random>
#include <string> //new line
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
    std::string getRating(double averageMs) const;  // new lines from 23 and 24 feedback message for an average time 
    void printSummary() const;          // prints best time, average, and rating
};

#endif