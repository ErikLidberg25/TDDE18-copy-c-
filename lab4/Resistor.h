#ifndef RESISTOR_H
#define RESISTOR_H

#include "Component.h"


class Resistor : public Component{
public:
    Resistor(std::string const name, Connection* const l, Connection* const r, float res);
    float calcCurrent() override;
private:
    float const res;
};

#endif
