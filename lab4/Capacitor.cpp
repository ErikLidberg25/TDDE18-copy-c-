#include "Capacitor.h"
#include <cmath>

Capacitor::
Capacitor(std::string const name, double const Cap, Connection* const left, Connection* const right)
:Component(name, left, right), Cap{Cap} 
{

}

double Capacitor::calcCurrent(){
    return Cap * ((std::fabs(left->voltage-right->voltage) - stored));
}

void Capacitor::step(double const timeStep){
    double farad = calcCurrent()*timeStep;
    if (left->voltage < right->voltage){
        left->voltage += farad;
        right->voltage -= farad;
    }else{
        right->voltage += farad;
        left->voltage -= farad;
    }
    stored += farad;
}
