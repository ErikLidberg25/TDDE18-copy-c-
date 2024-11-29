#include "Resistor.h"
#include <cmath> // For std::abs
#include <iostream> // For debugging

Resistor::Resistor(std::string const name, double Res, Connection* const left, Connection* const right)
    : Component(name, left, right), Res{Res} {
}

double Resistor::calcCurrent() const{
    return (std::fabs(left->voltage - right->voltage) / Res);
}
void Resistor::step(double const timeStep) {
    double charge = (calcCurrent()*timeStep);
    evenOut(charge, left, right);
}
