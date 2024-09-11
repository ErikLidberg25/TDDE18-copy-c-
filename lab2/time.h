using namespace std;
#include <string>

#ifndef time_h
#define time_h

namespace T{
struct Time
{   
    
    int hours;
    int minutes;
    int seconds;
    Time(int arghours, int argminutes, int argseconds); 
    Time(Time const& other);

};

            
bool is_valid();
std::string to_string(bool format);
bool is_am();
Time operator+(Time lhs, int rhs);


}





#endif