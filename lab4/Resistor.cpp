#include "Resistor.h"
#include <cmath> // For std::abs
#include <iostream> // For debugging

Resistor::Resistor(std::string const name, double Res, Connection* const left, Connection* const right)
    : Component(name, left, right), Res{Res} {
}

double Resistor::calcCurrent(){
    return (std::fabs(left->voltage - right->voltage) / Res);
}
void Resistor::step(double const timeStep) {
    double charge = (calcCurrent()*timeStep);

    if(left->voltage < right->voltage){
        left->voltage += charge;
        right->voltage -= charge;
    }else{
        right->voltage += charge;
        left->voltage -= charge;
    }
    
}
