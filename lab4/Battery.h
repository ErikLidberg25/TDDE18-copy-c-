#ifndef BATTERY_H
#define BATTERY_H

#include "Component.h"

class Battery : public Component{
public:
    Battery(std::string const name, Connection* const l, Connection* const r, float Volt);
    float calcCurrent() override;

private:
    float Volt;
};

#endif

