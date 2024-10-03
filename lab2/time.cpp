#include "time.h"
#include <iomanip>  // for std::setw and std::setfill

// TODO: Complementary work: Don't repeat sticky IO manipulators.  
// Every manipulator (except setw) will "stick" until a different 
// manipulator overrides it, so it is unnecessary to repeat them. 

//Constructor
namespace T{
    //Constructors... Unecessary but fun 
    //Time::Time(int arghours, int argminutes, int argseconds) : hours(arghours), minutes(argminutes), seconds(argseconds){} 
    //Time::Time(Time const& other)  : Time(other.hours, other.minutes, other.seconds){};
    

    
    //////////////////////////////////////////////////////////////////// Boolean expressions:

    /////////////////////// is_valid checks if all times seems fine
    bool is_valid(Time t){

        if ((t.hours < 24 && t.hours >= 0) && (t.minutes < 60 && t.minutes >= 0) && (t.seconds < 60 && t.seconds >= 0)){
            return true;
        }
        
        
        return false;
    }
    //////////////////// is_am detirmine if we are before or after 12:00:00 daytime

    bool is_am(Time t){
        return (t.hours < 12);
    }

    std::string to_string(Time t, bool format) {
        // Determine AM/PM and convert 24-hour format to 12-hour format
        std::ostringstream oss;
        std::string period{""};        
        int displayHours = t.hours;

        if (format)
        {
            displayHours = t.hours % 12;
            if (displayHours == 0) displayHours = 12;  // Special case: 12:00 AM/PM
            period = is_am(t) ? " [am]" : " [pm]";

        }
        // Use a stringstream to format the string with zero-padded minutes and seconds
        oss << std::setw(2) << std::setfill('0') << displayHours << ":"
            << std::setw(2) << t.minutes << ":"
            << std::setw(2) << t.seconds << period;

        return oss.str();
    }


    //////////////////////////////////////////////////////////////////// operators:

    /////////////////////////////////////////// Helper for + operator

    void time_converter(int& currTime, int& timeToAdd, int mod){
        
        
        timeToAdd = currTime + timeToAdd;
        currTime = timeToAdd % mod;
        timeToAdd = timeToAdd / mod;

    }
    ///////////////////////////////// +operators:
    Time operator+(Time currTime, int timeToAdd){

        if (timeToAdd < 0){
            return currTime - -timeToAdd;
        }
        if ((currTime.seconds + timeToAdd) < 60){ //To avoid unecessary operations later
            currTime.seconds = currTime.seconds + timeToAdd;
         
            return currTime;
        }
        
        time_converter(currTime.seconds, timeToAdd, 60);
        time_converter(currTime.minutes, timeToAdd, 60);
        time_converter(currTime.hours, timeToAdd, 24);

        return currTime;
    }
    Time operator+(int timeToAdd, Time& currTime){

        return currTime + timeToAdd;
    }

    ///////////////////////////////// -operators:
    Time operator-(Time const& currTime, int timeToSubtract){
        Time t {0, 0, 0};
        int timeLeft{};
        if (timeToSubtract < 0){
            return currTime + timeToSubtract;
        }

        timeLeft = (currTime.hours*60*60 + currTime.minutes*60 + currTime.seconds) - timeToSubtract;
       
        timeLeft = timeLeft%86400;
        if (timeLeft < 0){
            timeLeft = timeLeft + 86400;
        }
        t = t + timeLeft;

        return t;
    }
    
    ///////////////////////////////// ++ operators:

    Time& operator++(Time& time){
         if (time.seconds < 59){
            time.seconds++;            
        }else if(time.minutes < 59){
            time.minutes++;
            time.seconds = 0;
            
        }else if(time.hours < 23){
            time.hours++;
            time.minutes = 0;
            time.seconds = 0;
        }else{
            time.hours = 0;
            time.minutes = 0;
            time.seconds = 0;
        }
        return time;
    }

    Time operator++(Time &time, int){
        Time t {time};  
        ++time;
        return t;
    }
    
    ///////////////////////////////// -- operators:
    Time& operator--(Time &time){
        if (time.seconds > 1){
            time.seconds--;
            return time;
        }else if(time.minutes > 1){
            time.minutes--;
            time.seconds = 59;
            return time;
        }else if(time.hours > 00){
            time.hours--;
            time.minutes = 59;
            time.seconds = 59;
        }else{
            time.hours = 23;
            time.minutes = 59;
            time.seconds = 59;
        }
        return time;
    }



    Time operator--(Time &time, int){
        Time t {time};  
        --time;
        return t;
    }


}

    ///////////////////////////////// Compareative operators:

    bool T::operator<(Time const& lhs, Time const& rhs){
        
        
        return ((lhs.hours < rhs.hours) or (lhs.hours == rhs.hours && (lhs.minutes < rhs.minutes)) or (lhs.minutes == rhs.minutes && (lhs.seconds < rhs.seconds)));
    }

    bool T::operator>=(Time const& lhs, Time const& rhs){
        return !(lhs < rhs);
    }

    bool T::operator>(Time const& lhs, Time const& rhs){
        return rhs < lhs;
    }

    bool T::operator<=(Time const& lhs, Time const& rhs){
        return !(lhs > rhs);
    }

    bool T::operator==(Time const& lhs, Time const& rhs){
        return !(lhs < rhs) && !(lhs > rhs);
    }

    std::ostream & T::operator<<(std::ostream& oss, Time const& time){
        oss << std::setw(2) << std::setfill('0') << time.hours << ':' 
            << std::setw(2) << time.minutes << ':' 
            << std::setw(2) << time.seconds;
        return oss;
    }
    
    std::istream & T::operator>>(std::istream& iss, Time& time){
        char c {};
        iss >> time.hours >> c >> time.minutes >> c >> time.seconds;
        if (not is_valid(time)){
            //cout << "Fail, setting failbit" << endl;
            iss.setstate(std::ios_base::failbit);
        }
        return iss;
    }












