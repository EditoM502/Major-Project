#include "Timer.h" 


Timer::Timer() {
    startTime = 0;
    running = false;
}

void Timer::start(unsigned long nowMs){
    startTime = nowMs; 
    running = true; 
}

unsigned long Timer::stop(unsigned long nowMs){
    unsigned long elapsed = nowMs - startTime;
    running = false;
    return elapsed; 
}

bool Timer::isRunning() const{
    return running; 
}


