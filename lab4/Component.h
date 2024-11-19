#ifndef COMPONENT_H
#define COMPONENT_H


#include "Connection.h"
#include <string>

class Component{
public:
    Component(std::string const name, Connection* const l, Connection* const r);
    virtual void clock(float timestep);
    virtual float calcCurrent();
    virtual float calcVolt();
    std::string getName() const;
    Connection getConns() const;
protected:
    Connection* l;
    Connection* r;
    std::string name;

};


#endif