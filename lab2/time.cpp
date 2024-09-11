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

        if ((t.hours < 24 && t.hours >= 0) && (t.minutes < 60 && t.minutes >= 0) && (t.seconds < 60 && seconds >= 0)){
            return true;
        }
        
        
        return false;
    }
    string to_string(bool format) {
        // Determine AM/PM and convert 24-hour format to 12-hour format
        std::ostringstream oss;
        string period = "";
        
        int displayHours = hours;
        if (format)
        {
            displayHours = hours % 12;
            if (displayHours == 0) displayHours = 12;  // Special case: 12:00 AM/PM
            period = this->is_am() ? " [am]" : " [pm]";

        }
        // Use a stringstream to format the string with zero-padded minutes and seconds
        oss << std::setw(2) << std::setfill('0') << displayHours << ":"
            << std::setw(2) << std::setfill('0') << minutes << ":"
            << std::setw(2) << std::setfill('0') << seconds << period;


        
        return oss.str();
    }


    bool is_am(){
        return (hours < 12);
    }
    Time::operator+(int rhs){

        if ((this->seconds + rhs) < 60){
            this->seconds = this->seconds + rhs;
            Time t{*this};
            return t;

        }
        return *this;
    }
}
//Is_am()

//Additionoperator

//Subttractionoperator

//-- and ++

//Jämförelseoperatorer i struct

//outstreamoperatorer utanför



