#include "Component.h"

Component::Component(std::string const name, Connection* const left, Connection* const right)
    : name(name), left(left), right(right) {
}


float Component :: calcVolt() const {

    return abs(left->voltage - right->voltage);
}