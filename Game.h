#ifndef GAME_H
#define GAME_H

#include <random>
#include "Timer.h"
#include "ScoreBoard.h"

// Game: runs one round of the terminal reaction game from start to result.
// Owns a Timer (measures the reaction) and a ScoreBoard (stores the scores).
class Game {
private:
    Timer timer;               // measures the reaction time
    ScoreBoard scoreBoard;     // stores the scores and finds the best one
    int minDelayMs;            // shortest random wait before "GO!"
    int maxDelayMs;            // longest random wait before "GO!"
    std::mt19937 rng;          // random number generator for the delay

    unsigned long nowMs() const;          // current time in milliseconds
    bool pressedEarly(int delayMs) const; // true if Enter is pressed during the wait

public:
    Game(int minDelayMs, int maxDelayMs);
    long playRound();                   // reaction time in ms, or -1 on a false start
    int chooseDelay();                  // picks a random delay in the allowed range
    unsigned long getBestTime() const;  // best time recorded so far
};

#endif