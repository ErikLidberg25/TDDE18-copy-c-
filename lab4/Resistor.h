#ifndef RESISTOR_H
#define RESISTOR_H

#include "Component.h"

class Resistor : public Component {
public:
    // Constructor
    Resistor(std::string const name, float res, Connection* const left, Connection* const right);
    float calcCurrent() override;
    void step(const float timestep) override;

private:
 
    float const Res;
};

#endif
