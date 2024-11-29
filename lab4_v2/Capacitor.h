#ifndef CAPACITOR_H
#define CAPACITOR_H

#include "Component.h"


class Capacitor : public Component{
public:
    Capacitor(std::string const name, double const Cap, Connection* const left, Connection* const right);
    double calcCurrent() const override;
    void step(double const timeStep) override;
     ~Capacitor() = default;
private:
    double const Cap;
    double stored;
};

#endif

