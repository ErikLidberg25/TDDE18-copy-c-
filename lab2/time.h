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

            
bool is_valid(Time t);
std::string to_string(Time t, bool format);
bool is_am(Time t);
Time operator+(Time lhs, int rhs);


}





#endif