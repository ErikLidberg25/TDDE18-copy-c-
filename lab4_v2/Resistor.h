#ifndef RESISTOR_H
#define RESISTOR_H

#include "Component.h"

class Resistor : public Component {
public:
    // double
    Resistor(std::string const name, double res, Connection* const left, Connection* const right);
    double calcCurrent() const override;
    void step(const double timestep) override;
     ~Resistor() = default;

private:
 
    double const Res;
};

#endif

