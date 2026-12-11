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
    if(roundCount == 0){ //the check if no scores have been added yet before moving onto getting the best time; 
        return 0; //no scores yet 
    }

    unsigned long best = times[0];  
    for(int i = 1; i < roundCount; i++){
        if(times[i] < best){
            best = times[i];
        }
    }
     return best;
}


