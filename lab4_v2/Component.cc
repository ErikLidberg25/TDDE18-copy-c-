#include "Component.h"
#include <iomanip>
#include <iostream>
#include <cmath>

// TODO: Comment: You can use ~Class() = default for the constructor

Component::Component(std::string const name, Connection*  left_L, Connection*  right_R)
    : name{name}, left{left_L}, right{right_R} {
}


double Component::calcVolt() const {
    
    return (std::fabs(left->voltage - right->voltage));
    
}
void evenOut(double &charge, Connection* &left, Connection* &right){
    if (left->voltage < right->voltage){
        left->voltage += charge;
        right->voltage -= charge;
    }else{
        right->voltage += charge;
        left->voltage -= charge;
    }
}

std::string Component::getName() const {
    return name;
}
Component::~Component() = default;