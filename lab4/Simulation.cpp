#include "Simulation.h"
#include <iostream>
#include <iomanip>
void Simulate(std::vector<Component *> net, int no_itter, int no_lines, double timeStep) {
    std::cout << std::fixed << std::setprecision(2);

    // Print headers once before the simulation starts
    for (Component *e : net) {
        std::cout << std::setw(12) << e->getName() << " ";
    }
    std::cout << std::endl;

    for (size_t i = 0; i < net.size(); ++i) {
        std::cout << std::setw(6) << "Volt"
                  << std::setw(6) << "Curr" << " ";
    }
    std::cout << std::endl;



 
    // Simulate and print values
    for (int i = 0; i <= no_itter; ++i) {

        for (Component *e : net) {
            e->step(timeStep); // Update each component for the current step
        }
        if (i != 0 && i % (no_itter / no_lines) == 0) {
            print(net); // Print values without headers
        }
    }
}

void print(std::vector<Component *> net) {
    for (Component *e : net) {
        std::cout << std::setw(6) << e->calcVolt()
                  << std::setw(6) << e->calcCurrent() << " ";
    }
    std::cout << std::endl;
}
