#ifndef GAME_H
#define GAME_H

#include "Button.h"
#include "Led.h"
#include "ScoreBoard.h"
#include "Timer.h"


class Game{
private:
    Button* button;
    Led* led;
    Timer timer;
    ScoreBoard scoreboard;
    int minDelayMs;
    int maxDelayMs;


public:
    Game(Button* button, Led* led, int minDelayMs, int maxDelayMs);
    longplayRound();
    int chooseDelay() const;
    const ScoreBoard& getScoreBoard() const;

}

#endif