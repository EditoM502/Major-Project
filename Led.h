#ifndef LED_H
#define LED_H

//This class is responsible for turning the light on and off 
class Led {
private:
    int pin;                 // Arduino pin number the LED is wired to
    bool on;                 // The current light status 

public:
    Led(int pin);
    void turnOn();
    void turnOff();
    bool isOn const(); 
};

#endif