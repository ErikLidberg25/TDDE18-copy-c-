#include "Resistor.h"
#include <cmath> // For std::abs
#include <iostream> // For debugging

Resistor::Resistor(std::string const name, float Res, Connection* const left, Connection* const right)
    : Component(name, left, right), Res(Res) {
}

float Resistor::calcCurrent(){
    return (std::abs(left->voltage - right->voltage) / Res);
}
void Resistor::step(float const timeStep) {
    float charge = calcCurrent()* timeStep;

    if(left->voltage < right->voltage){
        left->voltage += charge;
        right->voltage -= charge;
    }else{
        right->voltage += charge;
        left->voltage -= charge;
    }
    
}
