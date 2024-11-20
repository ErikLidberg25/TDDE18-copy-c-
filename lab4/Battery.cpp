#include "Component.h"
#include "Battery.h"
#include <iostream>

Battery::
Battery(std::string const name, float Volt, Connection* const left, Connection* const right)
: Component(name, left, right), Volt{Volt}
{

}

float Battery::calcCurrent(){
    return 0;
}

void Battery::step(float const timestep){
   right->voltage = 0; //vi måste definera connection point på något sätt att när man kollar från batteriet
   left->voltage =  Volt;
    
}