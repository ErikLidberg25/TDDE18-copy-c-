

#ifndef time_h
#define time_h


struct Time
{
    int hours;
    int minutes;
    int seconds;

    Time(int arghours, int argminutes, int argseconds); 
        
    bool is_valid();
    //string to_string();
    //bool is_am(struct Time);





};








#endif