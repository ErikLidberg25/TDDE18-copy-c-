#include "Capacitor.h"
#include <cmath>


Capacitor::
Capacitor(std::string const name, double const Cap, Connection* const left, Connection* const right)
:Component(name, left, right), Cap{Cap} 
{

}

double Capacitor::calcCurrent() const{
    return Cap * ((std::fabs(left->voltage-right->voltage) - stored));
}

void Capacitor::step(double const timeStep){
    double farad = calcCurrent()*timeStep;
    (*this).evenOut(farad, left, right);
    stored += farad;
}
