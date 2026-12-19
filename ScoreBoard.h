#ifndef SCOREBOARD_H
#define SCOREBOARD_H
//Also in charge of ensuring reaction time occurs accurately, not too early nor late

class ScoreBoard {
private:
    static const int MAX_ROUNDS = 20;
    unsigned long times[MAX_ROUNDS];  // reaction times in ms
    int roundCount;                   // the number of times which are stored                  // rounds canceled because user pressed too early

public:
    ScoreBoard();
    void addScore(unsigned long timeMs);
    unsigned long getBestTime() const;
    double getAverage() const; //new added
};

#endif