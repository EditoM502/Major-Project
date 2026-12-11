#include <iostream>
#include "Timer.h" 

using namespace std;


int main(){
    Timer t;
    cout << t.isRunning() << endl; 
    t.start(1000);
    cout << t.isRunning() << endl;
    cout << t.stop(1250) << endl; 
    cout << t.isRunning() << endl; 
    return 0; 
}