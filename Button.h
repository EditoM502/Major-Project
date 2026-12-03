#ifndef BUTTON_H
#define BUTTON_H
// This class is mostly represents the physical hardware attributes and -  
// - is essentially in charge of input.
class Button {
private:
    int pin; // this will represent pin number on the arduino that the wire is connected to
public:
    Button(int pin);
    bool isPressed() const;  //it will be true as long as the button is being pushed down
};

#endif
