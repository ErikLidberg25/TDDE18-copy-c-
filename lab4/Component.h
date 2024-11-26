#ifndef COMPONENT_H
#define COMPONENT_H


#include "Connection.h"
#include <string>

class Component{
public:
    Component(std::string const name, Connection* const left, Connection* const right);
    virtual void step(double timeStep)= 0;
    virtual double calcCurrent() = 0;
    double calcVolt() const;
    std::string getName() const;
    Connection getConns() const;
    virtual  ~Component() = 0;

protected:
    Connection* left;
    Connection* right;
    std::string name;

};


#endif
