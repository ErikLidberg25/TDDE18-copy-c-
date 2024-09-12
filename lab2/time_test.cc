#include "catch.hpp"
#include "time.h"
#include <string>
#include <cstring>
#include <iomanip>  // for std::setw and std::setfill
#include <sstream>  // for std::ostringstream
#include <iostream>
using namespace T;

TEST_CASE("Arithmetic operators"){
  SECTION("+ test"){
    //Constants to help make times
    int const& hour = 60*60;
    int const& minutes = 60;
    int const& seconds = 1;

    //String examples
    string s = "00:00:05";
    string s2 = "05:50:47";
    string s3 = "01:50:47";
    string s5 = "00:00:00";
  
    //addera + -36 000

    T::Time t {0, 0, 0};
    T::Time t2 = t+5;
    T::Time t3 = t + (hour*5+minutes*50+seconds*47);
    T::Time t4 = t + (hour*25+minutes*50+seconds*47);
    T::Time t5 = t + (86400);

    CHECK(strcmp(T::to_string(t2, false).c_str(), s.c_str()) == 0);
    CHECK(strcmp(T::to_string(t3, false).c_str(), s2.c_str()) == 0);
    CHECK(strcmp(T::to_string(t4, false).c_str(), s3.c_str()) == 0);
    CHECK(strcmp(T::to_string(t5, false).c_str(), s5.c_str()) == 0);
    
  }
   SECTION("- test"){
    //Constants to help make times
    int const& hour = 60*60;
    int const& minutes = 60;
    int const& seconds = 1;

    //String examples
    string s = "23:59:55";
    string s2 = "19:00:00";
    string s3 = "22:30:30";
    string s5 = "00:00:00";
    string s6 = "23:59:55";
    //addera + -36 000

    T::Time t {0, 0, 0};
    T::Time t2 = t-5;
    T::Time t3 = t - (hour*5+minutes*0+seconds*0);
    T::Time t4 = t - (hour*1+minutes*29+seconds*30);
    T::Time t5 = t - (86400);
    T::Time t6 = t - (86405);

    std::cout<<to_string(t2, false)<<endl;
    CHECK(strcmp(T::to_string(t2, false).c_str(), s.c_str()) == 0);
    std::cout<<to_string(t3, false)<<endl;
    CHECK(strcmp(T::to_string(t3, false).c_str(), s2.c_str()) == 0);
    std::cout<<to_string(t4, false)<<endl;
    CHECK(strcmp(T::to_string(t4, false).c_str(), s3.c_str()) == 0);
    std::cout<<to_string(t5, false)<<endl;
    CHECK(strcmp(T::to_string(t5, false).c_str(), s5.c_str()) == 0);
    CHECK(strcmp(T::to_string(t6, false).c_str(), s6.c_str()) == 0);
  }
 

}

TEST_CASE("Stream operators"){
  SECTION("<< test"){
    ostringstream oss;

    string s1 = "00:00:00";
    string s2 = "19:00:00";
    string s3 = "10:01:22";
    string s4 = "22:30:30";
    string s5 = "23:59:55";
    string s6 = "02:01:00";


    T::Time t1 {0, 0, 0};
    T::Time t2 {19, 0, 0};
    T::Time t3 {10, 1, 22};;
    T::Time t4 {22, 30, 30};;
    T::Time t5 {23, 59, 55};;
    T::Time t6 {02, 01, 0};;
    
   

    
    oss.str("");
    oss.clear();
    oss << t1;
 
    CHECK(strcmp((oss.str()).c_str(), s1.c_str()) == 0);
    
    oss.clear();
    oss.str("");  
    oss<<t2;
    
    CHECK(strcmp((oss.str()).c_str(), s2.c_str()) == 0);

    oss.str("");
    oss.clear();
    oss<<t3;

    CHECK(strcmp((oss.str()).c_str(), s3.c_str()) == 0);
    
    oss.str("");
    oss.clear();
    oss<<t4;

    CHECK(strcmp((oss.str()).c_str(), s4.c_str()) == 0);
    
    oss.str("");
    oss.clear();
    oss<<t5;

    CHECK(strcmp((oss.str()).c_str(), s5.c_str()) == 0);
    
    oss.str("");
    oss.clear();
    oss<<t6;

    CHECK(strcmp((oss.str()).c_str(), s6.c_str()) == 0);
  }
SECTION(">> test"){
    stringstream iss {};
    //iss.fail() visar om fail-flagga är satt
    //.clear för reset flags
    //.ignore() rensa buffert

    string s1 = "00:00:00";
    string s2 = "19:00:00";
    string s3 = "10:01:22";
    string s4 = "22:30:30";
    string s5 = "23:59:55";
    string s6 = "02:01:00";

    T::Time t{0, 0, 0};
    T::Time t1 {0, 0, 0};
    T::Time t2 {19, 0, 0};
    T::Time t3 {10, 1, 22};;
    T::Time t4 {22, 30, 30};;
    T::Time t5 {23, 59, 55};;
    T::Time t6 {02, 01, 0};;
    
   

    
  

 
    
    iss << s1;
    iss >> t;
    CHECK(t == t1);
    
    iss.clear();
    iss << s2;
    cout << iss.str() << endl;
    iss >> t;
    cout << iss.str() << endl;

    CHECK(t == t2);
    
    iss << s3;
    iss >> t;

    CHECK(t == t3);  
    
    iss << s4;
    iss >> t;

    CHECK(t == t4);
    
    iss << s5;
    iss >> t5;

    CHECK(t == t5);

    iss << s6;
    iss >> t6;
    CHECK(t == t6);
  }
 

}
TEST_CASE("Comparetive operators"){
   SECTION("< test"){

    T::Time t1{22,30,30};
    T::Time t2{23,30,30};
    T::Time t3{22,40,30};
    T::Time t4{22,30,40};
    T::Time t5{22,30,30};
    T::Time t6{22,30,30};

    //Less then check
    CHECK(t1 < t2);
    CHECK(t1 < t3);
    CHECK(t1 < t4);

    //Not less then check
    CHECK(!(t2 < t1));
    CHECK(!(t3 < t1));
    CHECK(!(t4 < t1));

    //Equal check
    CHECK(!(t1 < t1));
  
  }
   SECTION("> test"){

    T::Time t1{22,30,30};
    T::Time t2{23,30,30};
    T::Time t3{22,40,30};
    T::Time t4{22,30,40};
    T::Time t5{22,30,30};
    T::Time t6{22,30,30};


    //Bigger than check
    CHECK(t2 > t1);
    CHECK(t3 > t1);
    CHECK(t4 > t1);

    //Less then check
    CHECK(!(t1 > t2));
    CHECK(!(t1 > t3));
    CHECK(!(t1 > t4));

   

    //Equal check
    CHECK(!(t1 > t1));
  
  }
   SECTION("<= test"){

    T::Time t1{22,30,30};
    T::Time t2{23,30,30};
    T::Time t3{22,40,30};
    T::Time t4{22,30,40};
    T::Time t5{22,30,30};
    T::Time t6{22,30,30};

    //Less then check
    CHECK(t1 <= t2);
    CHECK(t1 <= t3);
    CHECK(t1 <= t4);

    //Not less then check
    CHECK(!(t2 <= t1));
    CHECK(!(t3 <= t1));
    CHECK(!(t4 <= t1));

    //Equal check
    CHECK(t1 <= t1);
  
  }
 SECTION(">= test"){

    
    T::Time t1{22,30,30};
    T::Time t2{23,30,30};
    T::Time t3{22,40,30};
    T::Time t4{22,30,40};
    T::Time t5{22,30,30};
    T::Time t6{22,30,30};


    //Bigger than check
    CHECK(t2 >= t1);
    CHECK(t3 >= t1);
    CHECK(t4 >= t1);

    //Less then check
    CHECK(!(t1 >= t2));
    CHECK(!(t1 >= t3));
    CHECK(!(t1 >= t4));

   

    //Equal check
    CHECK((t1 >= t1));
  
  }
   SECTION("== test"){

    T::Time t1{22,30,30};
    T::Time t2{23,30,30};
    T::Time t3{22,40,30};
    T::Time t4{22,30,40};
    T::Time t5{22,30,30};
    T::Time t6{22,30,30};


    //Equal check
    CHECK((t1 == t1));

    //Less then check
    
    CHECK(!(t1 == t2));
    CHECK(!(t1 == t3));
    CHECK(!(t1 == t4));

    //Not less then check
    CHECK(!(t2 == t1));
    CHECK(!(t3 == t1));
    CHECK(!(t4 == t1));

    
  
  }


}
TEST_CASE("Time test others"){


  SECTION("is_valid test"){

  Time t1(23, 30, 30);
  Time th(24, 30, 30);
  Time tm(23, 75, 30);
  Time ts(23, 30, 70);

  CHECK(is_valid(t1));
  CHECK(!is_valid(th));
  CHECK(!is_valid(tm));
  CHECK(!is_valid(ts));
  }

  SECTION("to_string test"){

    T::Time t_string {23, 30, 30};
    T::Time t_string2{11, 30, 12};
    const char* s = "23:30:30";
    const char* s2 = "11:30:30 [pm]";
    const char* s3 = "11:30:12 [am]";
    
    CHECK(strcmp(to_string(t_string, false).c_str(), s) == 0);
    CHECK(strcmp(to_string(t_string, true).c_str(), s2) == 0);
    CHECK(strcmp(to_string(t_string2, true).c_str(), s3) == 0);
  }

  SECTION("is_am test"){

    T::Time t_string {23, 30, 30};




   
  }
   
}


