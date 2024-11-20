#include "Battery.h"
#include "Resistor.h"
#include "Capacitor.h"

#include <iostream>
#include <string>
#include <vector>

using namespace std;

void build_circut_1(int no_itter, int no_lines, float timeStep, float voltage){

    Connection p, n;
    vector<Component*> net;
    net.push_back(new Battery("Bat", 24.0, &p, &n));
    net.push_back(new Resistor("R1", 6.0, &p, &n));
    net.push_back(new Resistor("R2", 8.0, &p, &n));
    simulate(net, 10000, 10, 0.1);
    deallocate_components(net);

}




int main(int argc, char** argv){

    if (argc == 5){
        try{
            int no_itter{stoi(argv[1])};
            int no_lines{stoi(argv[2])};
            float timeStep{stof(argv[3])};
            float voltage{stof(argv[4])};


        }catch(invalid_argument& e){
            cerr << "Error in input" << endl;
        }
    }else
    {
        cerr << "Invalid number of arguments" << endl;
        return -1;
    }




}