

#ifndef SIMULATION_H
#define SIMULATION_H

#include "Component.h"
#include <vector>

void Simulate(std:: vector<Component*> net, int no_itter, int no_lines, double timeStep);
void print(std::vector<Component*> net );

#endif

