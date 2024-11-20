#ifndef COMPONENT_H
#define COMPONENT_H


#include "Connection.h"
#include <string>

class Component{
public:
    Component(std::string const name, Connection* const l, Connection* const r);
    virtual void step(float timeStep);
    virtual float calcCurrent();
    float calcVolt() const;
    std::string getName() const;
    Connection getConns() const;
    
protected:
    Connection* left;
    Connection* right;
    std::string name;

};


#endif