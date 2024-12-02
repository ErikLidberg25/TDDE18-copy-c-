#include "Battery.h"
#include "Resistor.h"
#include "Capacitor.h"
#include "Connection.h"
#include "Simulation.h"

#include <iostream>
#include <string>
#include <vector>

// TODO: Complementary work: Compiling your code with the  
// "-Wall -Wextra -Wpedantic" flags should result in 0 warnings. 
//Fixad!

// TODO: Complementary work: Declare member functions not changing  
// the state of the object as constant. Where though?
//Fixad! KSK

// TODO: Complementary work: Use reference for input parameters of class 
// types. If the input parameter isn't modified remember to make it constant as 
// well. Where tough?
//Fixad!

// TODO: Complementary work neeed: Do not repeat similar code.
// The code checking which connection has the highest/lowest value
// in step() is the same in resistor and capacitor. Fixed
//Fixad!

// TODO: Complementary work: try/catch should only surround the                   
// functions which can throw the exceptions (stod, stoi). If the inputted                
// parameters are correct, the program should run without failure. 
// Hint: Make sure to stop the program in a correct way such as return N, where N != 0. 
//Fixat!

// TODO: Complementary work: Error messages should be descriptive  
// in such a way that the user can correct their input without retrying  
// multiple times. 
//Fixat!
// Hint: You will need multiple try-catch blocks. There is currently no 
// way for the user to know what they did wrong and where. 
//Fixat!

// TODO: Complementary work: Programs should not accept negative 
// values for arguments where it doesn't make sense. 
//Fixat!

// TODO: Complementary work: Not all exceptions from stoi/stod are handled. 
// Hint: You can see the exceptions that a function can throw on cppreference 
//Fixat!



using namespace std;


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

    net.push_back(new Battery("Bat", voltage, &p, &n));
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
    net.push_back(new Battery("Bat", voltage, &p, &n));
    net.push_back(new Resistor("R1", 150, &p, &l));
    net.push_back(new Resistor("R2", 50, &p, &r));
    net.push_back(new Capacitor("C3", 1.0, &l, &r));
    net.push_back(new Resistor("R4", 300, &l, &n));
    net.push_back(new Capacitor("C5", 0.75, &r, &n));

    
    Simulate(net, no_itter, no_lines, timeStep);
    deallocate_components(net);
}





int main(int argc, char** argv){
    int no_itter{};
    int no_lines{};
    double timeStep{};
    double voltage {};
    if (argc == 5){
        try{
            no_itter = stoi(argv[1]);
            if (no_itter <= 0){
                throw std::invalid_argument("");
                return -1;
            }   
        }catch(invalid_argument& e){
            cerr << "Error in input, number of itterations should be a positive integer" << endl;
            return -1;
        }catch(out_of_range& e){
            cerr << "Error in input, number of itterations is to long" << endl;
            return -1;
        }

        try{   
            no_lines = stoi(argv[2]);
            if (no_lines <= 0){
                throw std::invalid_argument("");
                return -1;
            }
        }catch(invalid_argument& e){
            cerr << "Error in input, number of lines should be a positive integer" << endl;
            return -1;
        }catch(out_of_range& e){
            cerr << "Error in input, number of lines is to long" << endl;
            return -1;
        }


        try{
            timeStep = stod(argv[3]);
            if (timeStep <= 0){
                throw std::invalid_argument("");
                return -1;
            }       
        }catch(invalid_argument& e){
            cerr << "Error in input, time step should be a positive double" << endl;
            return -1;
        }catch(out_of_range& e){
            cerr << "Error in input, time step is to long" << endl;
            return -1;
        }

        try{  
           voltage = stod(argv[4]);
            if (voltage <= 0){
                throw std::invalid_argument("");
                return -1;
            }
        }catch(invalid_argument& e){
            cerr << "Error in input, voltage should be a positive double" << endl;
            return -1;
        }catch(out_of_range& e){
            cerr << "Error in input, voltage is to long" << endl;
            return -1;
        }



          build_circut_1( no_itter,  no_lines,  timeStep,  voltage);
          std::cout<<std::endl;
          build_circut_2( no_itter,  no_lines,  timeStep,  voltage);
          std::cout<<std::endl;
          build_circut_3( no_itter,  no_lines,  timeStep,  voltage);
    }else
    {
        cerr << "Invalid number of arguments, it should be <Number of itterations> <Number of lines> " << 
        "<Timestep> <Voltage>" << endl;
        return -1;
    }
  

    return 0;
}
