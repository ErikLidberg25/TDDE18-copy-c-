#ifndef COMPONENT_H
#define COMPONENT_H

#include "Connection.h"
#include <string>

// TODO: Complementary work: The destructor in the base class                     
// should not be pure virtual.

class Component{
public:
    Component(std::string const name, Connection* const left, Connection* const right);
    virtual void step(double timeStep) = 0;
    virtual double calcCurrent() const = 0;
    double calcVolt() const; 
    std::string getName() const;
    virtual  ~Component();
    void evenOut(double &, Connection* const, Connection* const);

protected:
    std::string const name;
    Connection* left;
    Connection* right;

};


#endif
