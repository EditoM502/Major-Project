#include <iostream>
#include "ScoreBoard.h" 
#include "Timer.h" 

using namespace std;

int main(){
    Timer t;
    ScoreBoard s;

    unsigned long elapsedMs = 0;
    //first round
    t.start(1000);
    elapsedMs = t.stop(1300);
    s.addScore(elapsedMs);
//second round
    t.start(5000);
    elapsedMs = t.stop(5250);
    s.addScore(elapsedMs);
//thiurd round
    t.start(3000);
    elapsedMs = t.stop(3400);
    s.addScore(elapsedMs);

    cout << "The best Score out of three rounds is: " << s.getBestTime() << endl; 
    return 0; 
}