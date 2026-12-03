#ifndef TIMER_H
#define TIMER_H
//This class is in charge of capturing the time between the start to the end in milliseconds.


//the class will not depend on the arduino, so the caller will pass the current time and
//can be tested on laptop 
class Timer {
private:
    unsigned long startTime;  // captures the time when start() was called 
    bool running;             // true within the range of start() and stop()

public:
    Timer();
    void start(unsigned long nowMs);
    unsigned long stop(unsigned long nowMs);  // returns the time passed in milliseconds
    bool isRunning() const;
};

#endif


