#include "Battery.h"
#include "Resistor.h"
#include "Capacitor.h"
#include "Simulation.h"

#include <iostream>
#include <string>
#include <vector>

using namespace std;

using namespace std;
void build_circut_1(int no_itter, int no_lines, double timeStep, double voltage);

void deallocate_components(std::vector<Component*> net);



void deallocate_components(std::vector<Component *> net){
    for (Component *e : net){
        delete e;
    }
}


void build_circut_1(int no_itter, int no_lines, double timeStep, double voltage) {
    Connection p, n, r124, r23;
    std::vector<Component*> net;

    net.push_back(new Battery("Bat", voltage, &p, &n));
    net.push_back(new Resistor("R1", 6.0, &p, &r124));
    net.push_back(new Resistor("R2", 4.0, &r124, &r23));
    net.push_back(new Resistor("R3", 8.0, &r23, &n));
    net.push_back(new Resistor("R4", 12.0, &r124, &n));

    Simulate(net, no_itter, no_lines, timeStep);
    deallocate_components(net);
}
void build_circut_2(int no_itter, int no_lines, double timeStep, double voltage){
    Connection p, n, r , l;
    vector<Component*> net;

    net.push_back(new Battery("Bat", 24.0, &p, &n));
    net.push_back(new Resistor("R1", 150, &p, &l));
    net.push_back(new Resistor("R2", 50, &p, &r));
    net.push_back(new Resistor("R3", 100, &l, &r));
    net.push_back(new Resistor("R4", 300, &l, &n));
    net.push_back(new Resistor("R5", 250, &r, &n));

   
    Simulate(net, no_itter, no_lines, timeStep);
    deallocate_components(net);
}



void build_circut_3(int no_itter, int no_lines, double timeStep, double voltage){
    Connection p, n, r , l;
    vector<Component*> net;
    net.push_back(new Battery("Bat", 24.0, &p, &n));
    net.push_back(new Resistor("R1", 150, &p, &l));
    net.push_back(new Resistor("R2", 50, &p, &r));
    net.push_back(new Capacitor("C3", 1.0, &l, &r));
    net.push_back(new Resistor("R4", 300, &l, &n));
    net.push_back(new Capacitor("C5", 0.75, &r, &n));

    
    Simulate(net, no_itter, no_lines, timeStep);
    deallocate_components(net);
}





int main(int argc, char** argv){

    if (argc == 5){
        try{
           
            int no_itter{stoi(argv[1])};
            int no_lines{stoi(argv[2])};
            double timeStep{stod(argv[3])};
            double voltage ={stod(argv[4])};
            
            build_circut_1( no_itter,  no_lines,  timeStep,  voltage);
            std::cout<<std::endl;
            build_circut_2( no_itter,  no_lines,  timeStep,  voltage);
            std::cout<<std::endl;
            build_circut_3( no_itter,  no_lines,  timeStep,  voltage);


        }catch(invalid_argument& e){
            cerr << "Error in input" << endl;
        }
    }else
    {
        cerr << "Invalid number of arguments" << endl;
        return -1;
    }

    return 0;
}
