#include "Component.h"
#include "Battery.h"
#include <iostream>

Battery::
    Battery(std::string const name, double const Volt, Connection *const left, Connection *const right)
    : Component(name, left, right), Volt{Volt}
{
}

double Battery::calcCurrent()
{
    return 0;
}
void Battery::step(double const timestep) {

    right->voltage = 0;      // Negative terminal
    left->voltage = Volt;    // Positive terminal

  
}