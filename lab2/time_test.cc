#include "catch.hpp"
#include "time.h"
#include <string>
#include <cstring>
#include <iomanip>  // for std::setw and std::setfill
#include <sstream>  // for std::ostringstream
#include <iostream>
using namespace T;
TEST_CASE("Time test"){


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
    T::Time t_string1 {12, 0, 0};
    T::Time t_string2 {11, 30, 12};



    CHECK(!is_am(t_string));
    CHECK(!is_am(t_string1));
    CHECK(is_am(t_string2));
   
  }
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

    CHECK(strcmp(T::to_string(t2, false).c_str(), s.c_str())==0);
    std::cout<<to_string(t3, false)<<endl;
    CHECK(strcmp(T::to_string(t3, false).c_str(), s2.c_str())==0);
    std::cout<<to_string(t4, false)<<endl;
    CHECK(strcmp(T::to_string(t4, false).c_str(), s3.c_str())==0);
    CHECK(strcmp(T::to_string(t5, false).c_str(), s5.c_str()) == 0);
    
  }


}


