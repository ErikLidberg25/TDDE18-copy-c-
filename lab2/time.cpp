#include "time.h"
using namespace std;


//Constructor

Time::Time(int arghours, int argminutes, int argseconds) : hours(arghours), minutes(argminutes), seconds(argseconds){} 

//Is_Valid()
bool Time::is_valid(){

    if ((hours < 24 && hours >= 0) && (minutes < 60 && minutes >= 0) && (seconds < 60 && seconds >= 0)){
        return true;
    }
    
    return false;
}
// string Time::to_String(){
//     return ""
// }

//Is_am()

//Additionoperator

//Subttractionoperator

//-- and ++

//Jämförelseoperatorer i struct

//outstreamoperatorer utanför



