#include "Capacitor.h"


Capacitor::
Capacitor(std::string const name, Connection* const left, Connection* const right, float const Cap)
:Component(name, left, right), Cap{Cap} 
{

}

float Capacitor::calcCapacitance() const{
    return Cap*((left->voltage - right->voltage) * stored); 
}
float Capacitor::calcCurrent(){
    return Cap*abs(left->voltage-right->voltage)-stored;
}

void Capacitor::step(float const timeStep){
    float farad = calcCapacitance();
    if (left->voltage < right->voltage){
        left->voltage += farad;
        right->voltage -= farad;
    }else{
        right->voltage -= farad;
        left->voltage += farad;
    }
    stored += farad;
}