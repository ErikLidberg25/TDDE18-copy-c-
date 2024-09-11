#include "time.h"
#include <iomanip>  // for std::setw and std::setfill
#include <sstream>  // for std::ostringstream
#include <iostream>


//Constructor
namespace T{
    Time::Time(int arghours, int argminutes, int argseconds) : hours(arghours), minutes(argminutes), seconds(argseconds){} 
    Time::Time(Time const& other)  : Time(other.hours, other.minutes, other.seconds){

    };
    //Is_Valid()
    bool is_valid(Time t){

        if ((t.hours < 24 && t.hours >= 0) && (t.minutes < 60 && t.minutes >= 0) && (t.seconds < 60 && t.seconds >= 0)){
            return true;
        }
        
        
        return false;
    }
    string to_string(Time t, bool format) {
        // Determine AM/PM and convert 24-hour format to 12-hour format
        std::ostringstream oss;
        string period = "";
        
        int displayHours = t.hours;
        if (format)
        {
            displayHours = t.hours % 12;
            if (displayHours == 0) displayHours = 12;  // Special case: 12:00 AM/PM
            period = is_am(t) ? " [am]" : " [pm]";

        }
        // Use a stringstream to format the string with zero-padded minutes and seconds
        oss << std::setw(2) << std::setfill('0') << displayHours << ":"
            << std::setw(2) << std::setfill('0') << t.minutes << ":"
            << std::setw(2) << std::setfill('0') << t.seconds << period;


        
        return oss.str();
    }


    bool is_am(Time t){
        return (t.hours < 12);
    }


    void time_converter( int& currTime, int& timeToAdd, int mod){
        
        
        timeToAdd = currTime + timeToAdd;
        currTime = timeToAdd % mod;
        timeToAdd = timeToAdd / mod;

    }

    Time operator+(Time currTime, int timeToAdd){

        // if ((lhs.seconds + rhs) < 60){
        //     lhs.seconds = lhs.seconds + rhs;
        //    // Time t{*this};
        //     return lhs;
        // }


        
        time_converter(currTime.seconds, timeToAdd, 60);
        time_converter(currTime.minutes, timeToAdd, 60);
        time_converter(currTime.hours, timeToAdd, 24);

        return currTime;
    }
}
//Is_am()

//Additionoperator

//Subttractionoperator

//-- and ++

//Jämförelseoperatorer i struct

//outstreamoperatorer utanför



