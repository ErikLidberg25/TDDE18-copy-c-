#ifndef CAPACITOR_H
#define CAPACITOR_H

#include "Component.h"


class Capacitor : public Component{
public:
    Capacitor(std::string const name, Connection* const left, Connection* const right, float const Cap);
    float calcCapacitance() const;
    float calcCurrent() override;
    void step(float const timeStep) override;
private:
    float const Cap;
    float stored;
};

#endif
