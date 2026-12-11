#include "ScoreBoard.h"

ScoreBoard::ScoreBoard(){
    roundCount = 0; //how mamy scores are stored before any round has been played 
}

void ScoreBoard::addScore(unsigned long timeMs){
    if(roundCount == MAX_ROUNDS){
        return; 
    }
    times[roundCount] = timeMs;
    roundCount = roundCount + 1; 
}

unsigned long ScoreBoard::getBestTime() const{

}