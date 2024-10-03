// TODO: Complementary work: Do not open namespaces in header files  
// (using namespace). 
#include <sstream>  // for std::ostringstream
#include <string>

#ifndef time_h
#define time_h

namespace T{
struct Time
{   
    
    int hours{};
    int minutes{};
    int seconds{};
    //Time(int arghours, int argminutes, int argseconds); 
    //Time(Time const& other);

};

            
std::string to_string(Time t, bool format);
bool is_valid(Time t);
bool is_am(Time t);


Time operator+(Time currTime, int timeToAdd);
Time operator+(int timeToAdd, Time currTime); //Maybe makes no sense?
Time operator-(Time const& currTime, int timeToAdd);

//Time operator-(int timeToAdd, Time currTime); Makes no sense


Time& operator++(Time &time); //Prefix?
Time operator++(Time &time, int);
Time& operator--(Time &Time);
Time operator--(Time &Time, int);



bool operator<(Time const& lhs, Time const& rhs);
bool operator>=(Time const& lhs, Time const& rhs);
bool operator>(Time const& lhs, Time const& rhs);
bool operator<=(Time const& lhs, Time const& rhs);
bool operator==(Time const& lhs, Time const& rhs);



std::ostream & operator<<(std::ostream& oss, Time const& time);
std::istream &  operator>>(std::istream& iss, Time& time);

}
#endif
