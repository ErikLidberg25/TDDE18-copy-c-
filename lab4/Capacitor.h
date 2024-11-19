#ifndef CAPACITOR_H
#define CAPACITOR_H

#include "Component.h"


class Capacitor : public Component{
public:
    Capacitor(std::string const name, Connection* const l, Connection* const r, float cap);
    float calcCurrent() override;
private:
    float const cap;
    float stored;
};

#endif
