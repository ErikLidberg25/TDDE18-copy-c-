#ifndef BATTERY_H
#define BATTERY_H

#include "Component.h"

class Battery : public Component{



public:
    Battery(std::string const name, double const Volt, Connection* const left, Connection* const right);
    double calcCurrent() override;
    void step(double const timeStep) override;
    ~Battery() = default;

private:
    double const Volt;
};

#endif
