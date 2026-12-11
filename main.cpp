#include <iostream>
#include "ScoreBoard.h" 

using namespace std;


int main(){
   // Timer t;
    //cout << t.isRunning() << endl; 
    //t.start(1000);
    //cout << t.isRunning() << endl;
    //cout << t.stop(1250) << endl; 
    //cout << t.isRunning() << endl; 
    //return 0; */

    ScoreBoard s;
    cout << s.getBestTime() << endl; 
    s.addScore(300);
    s.addScore(250);
    s.addScore(400);
    cout << s.getBestTime() << endl; 
    return 0; 
}