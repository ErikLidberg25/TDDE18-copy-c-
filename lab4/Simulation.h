
#include "Component.h"
#include <vector>

#ifndef SIMULATION_H
#define SIMULATION_H


void Simulate(std:: vector<Component*> net, int no_itter, int no_lines, double timeStep);
void print(std::vector<Component*> net );

#endif

