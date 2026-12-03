#ifndef SCOREBOARD_H
#define SCOREBOARD_H
//This class is in charge of recording the the average time, the number of rounds and 
//the best time
//Also in charge of ensuring reaction time occurs accurately, not too early nor late

class ScoreBoard {
private:
    static const int MAX_ROUNDS = 20;
    unsigned long times[MAX_ROUNDS];  // reaction times in ms
    int roundCount;                   // the number of times which are stored
    int falseStarts;                  // rounds canceled because user pressed too early

public:
    ScoreBoard();
    void addScore(unsigned long timeMs);
    void addFalseStart();
    unsigned long getBestTime() const;
    double getAverage() const;
    int getRoundCount() const;
    int getFalseStartCount() const;
    void reset();
};

#endif