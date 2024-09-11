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

  CHECK(t1.is_valid());
  CHECK(!th.is_valid());
  CHECK(!tm.is_valid());
  CHECK(!ts.is_valid());
  }

  SECTION("to_string test"){

    T::Time t_string (23, 30, 30);
    T::Time t_string2(11, 30, 12);
    const char* s = "23:30:30";
    const char* s2 = "11:30:30 [pm]";
    const char* s3 = "11:30:12 [am]";
    
    CHECK(strcmp(t_string.to_string(false).c_str(), s) == 0);
    CHECK(strcmp(t_string.to_string(true).c_str(), s2) == 0);
    CHECK(strcmp(t_string2.to_string(true).c_str(), s3) == 0);
  }

  SECTION("is_am test"){

    T::Time t_string (23, 30, 30);
    T::Time t_string1 (12, 0, 0);
    T::Time t_string2(11, 30, 12);



    CHECK(!t_string.is_am());
    CHECK(!t_string1.is_am());
    CHECK(t_string2.is_am());
   
  }
   SECTION("+ test"){

    T::Time t (0, 0, 0);
    string s = "00:00:05";
    T::Time t2 = t+5;

    //addera + -36 000

    CHECK(strcmp(t2.to_string(false).c_str(),s.c_str())==0);
    
  }


}


