#ifndef BATTERY_H
#define BATTERY_H

#include "Component.h"

class Battery : public Component{
public:
    Battery(std::string const name, float Volt, Connection* const left, Connection* const right);
    float calcCurrent() override;
    void step(float const timeStep) override;

private:
    float Volt;
};

#endif

