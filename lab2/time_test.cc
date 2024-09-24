#include "catch.hpp"
#include "time.h"
#include <string>
#include <cstring>
#include <iomanip>  // for std::setw and std::setfill
#include <sstream>  // for std::ostringstream
#include <iostream>
using namespace T;

TEST_CASE("Arithmetic operators"){ //Titta på fler fall osv
  SECTION("+ test"){
    //Constants to help make times
    int const& hour = 60*60;
    int const& minutes = 60;
    int const& seconds = 1;

    //String examples
    string s = "00:00:05";
    T::Time a1{0,0,5};
    string s2 = "05:50:47";
    T::Time a2{05,50,47};
    string s3 = "01:50:47";
    T::Time a3{01,50,47};
    string s5 = "00:00:00";
    T::Time a5{0,0,0};
    T::Time a6 {14,0,0};

    //addera + -36 000

    T::Time t {0, 0, 0};
    
    
    
    T::Time t2 = t + 5;
    T::Time t3 = t + (hour*5+minutes*50+seconds*47);
    T::Time t4 = t + (hour*25+minutes*50+seconds*47);
    T::Time t5 = t + (86400);
    T::Time t6 = t + -86400;
    T::Time t7 = t + -36000;

    CHECK(strcmp(T::to_string(t2, false).c_str(), s.c_str()) == 0);
    CHECK(t2 == a1);
    CHECK(strcmp(T::to_string(t3, false).c_str(), s2.c_str()) == 0);
    CHECK(t3 == a2);
    CHECK(strcmp(T::to_string(t4, false).c_str(), s3.c_str()) == 0);
    CHECK(t4 == a3);
    CHECK(strcmp(T::to_string(t5, false).c_str(), s5.c_str()) == 0);
    CHECK(t5 == a5);

    CHECK((t == t6));
    CHECK(t7 == a6);

    
  }

  SECTION("- test"){
    //Constants to help make times
    int const& hour = 60*60;
    int const& minutes = 60;
    int const& seconds = 1;

    //String examples

  
    //addera + -36 000

    T::Time t {0, 0, 0};
    T::Time ta {12, 0, 0};

    T::Time a1 {23,59,55};
    T::Time a2 {18,9,13};
    T::Time a3 {14,0,0};
    T::Time a4 {22,9,13};
    T::Time a5 {0,0,0};
    T::Time a6 {14,0,0};
    
    
    T::Time t2 = t - 5;
    T::Time t3 = t - (hour*5+minutes*50+seconds*47);
    T::Time t4 = t - (hour*25+minutes*50+seconds*47);
    T::Time t5 = t - (86400);
    T::Time t6 = t - -86400;
    T::Time t7 = t - -36000;
 
    
    CHECK(t2 == a1);
    CHECK(t3 == a2);
    CHECK(t4 == a4);
    CHECK(t5 == t5);
    CHECK(t6 == a5);
    CHECK(t7 == a6);

    
  }





  SECTION("Time++ test"){

    T::Time t1 {0, 0, 0};
    T::Time t2 {19, 0, 0};
    T::Time t3 {10, 1, 22};
    T::Time t4 {22, 30, 30};
    T::Time t5 {23, 59, 55};
    T::Time t6 {22, 58, 59};
    T::Time t7 {22, 59, 59};
    T::Time t8 {23, 59, 59};

    T::Time a1 {0, 0, 1};
    T::Time a2 {19, 0, 1};
    T::Time a3 {10, 1, 23};
    T::Time a4 {22, 30, 31};
    T::Time a5 {23, 59, 56};
    T::Time a6 {22, 59, 0};
    T::Time a7 {23, 0, 0};
    T::Time a8 {0, 0, 0};

    
    T::Time tb1 {0, 0, 0};
    T::Time tb2 {19, 0, 0};
    T::Time tb3 {10, 1, 22};
    T::Time tb4 {22, 30, 30};
    T::Time tb5 {23, 59, 55};
    T::Time tb6 {22, 58, 59};
    T::Time tb7 {22, 59, 59};
    T::Time tb8 {23, 59, 59};


    //Check for post-fix behaviour, we should only see the value
    //Here we can see the function call and the return value
    CHECK((tb1 == t1++));
    CHECK((a1 == t1));

    CHECK((tb2 == t2++));
    CHECK((a2 == t2));
    
    CHECK((tb3 == t3++));
    CHECK((a3 == t3));
    
    CHECK((tb4 == t4++));
    CHECK((a4 == t4));
    
    CHECK((tb5 == t5++));
    CHECK((a5 == t5));
    
    CHECK((tb6 == t6++));
    CHECK((a6 == t6));

    CHECK((tb7 == t7++));
    CHECK((a7 == t7));

    CHECK((tb8 == t8++));
    CHECK((a8 == t8));
    
  }
 
SECTION("--Time test"){

    T::Time t1 {0, 0, 0};
    T::Time t2 {19, 0, 0};
    T::Time t3 {10, 1, 22};
    T::Time t4 {22, 30, 30};
    T::Time t5 {23, 59, 55};
    T::Time t6 {22, 58, 59};
    T::Time t7 {23, 0, 0};
    T::Time t8 {0, 0, 0};

    T::Time a1 {23, 59, 59};
    T::Time a2 {18, 59, 59};
    T::Time a3 {10, 1, 21};
    T::Time a4 {22, 30, 29};
    T::Time a5 {23, 59, 54};
    T::Time a6 {22, 58, 58};
    T::Time a7 {22, 59, 59};
    T::Time a8 {23, 59, 59};
    


  

    CHECK(a1 == --t1);
    CHECK(a2 == --t2);
    CHECK(a3 == --t3);
    CHECK(a4 == --t4);
    CHECK(a5 == --t5);
    CHECK(a6 == --t6);
    CHECK(a7 == --t7);
    CHECK(a8 == --t8);
    

    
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

    istringstream iss1(s1);
    istringstream iss2(s2);
    istringstream iss3(s3);
    istringstream iss4(s4);
    istringstream iss5(s5);
    istringstream iss6(s6);

    T::Time t1 {0, 0, 0};
    T::Time t2 {19, 0, 0};
    T::Time t3 {10, 1, 22};
    T::Time t4 {22, 30, 30};
    T::Time t5 {23, 59, 55};
    T::Time t6 {02, 01, 0};
    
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


  
SECTION(">> test"){//Kanske behöver fall som är 24:60:60 i delar...

    string s1 = "00:00:00";
    string s2 = "19:00:00";
    string s3 = "10:01:22";
    string s4 = "22:30:30";
    string s5 = "23:59:55";
    string s6 = "02:01:00";
    string s7 = "56:42:00";
    string s8 = "00:98:00";
    string s9 = "00:00:60";
    string s10 = "24:00:00";
    string s11 = "23:60:59";


    istringstream iss1(s1);
    istringstream iss2(s2);
    istringstream iss3(s3);
    istringstream iss4(s4);
    istringstream iss5(s5);
    istringstream iss6(s6);
    istringstream iss7(s7);
    istringstream iss8(s8);
    istringstream iss9(s9);
    istringstream iss10(s10);
    istringstream iss11(s11);

    T::Time t{5, 0, 0};

    T::Time t1 {0, 0, 0};
    T::Time t2 {19, 0, 0};
    T::Time t3 {10, 1, 22};;
    T::Time t4 {22, 30, 30};;
    T::Time t5 {23, 59, 55};;
    T::Time t6 {02, 01, 0};;

    iss1 >> t;   
    CHECK(t == t1);
    
    iss2 >> t;
    CHECK(t == t2);
      
    iss3 >> t;
    CHECK(t == t3);  
    
    iss4 >> t;
    CHECK(t == t4);
    
    iss5 >> t;
    CHECK(t == t5);

    iss6 >> t;
    CHECK(t == t6);

    iss7 >> t;
    CHECK(iss7.fail());
    
    iss8 >> t;
    CHECK(iss8.fail());
    
    iss9 >> t;
    CHECK(iss9.fail());
    iss10 >> t;
    CHECK(iss10.fail());
    iss11 >> t;
    CHECK(iss11.fail());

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
    T::Time t0{0,0,0};
    T::Time tMAX{23,59,59};

    //Less then check
    CHECK(t1 < t2);
    CHECK(t1 < t3);
    CHECK(t1 < t4);
    CHECK(t0 < tMAX);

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

    T::Time t_string1 {23, 30, 30};
    T::Time t_string2{11, 30, 12};
    T::Time t_string3{0, 0, 0};
    T::Time t_string4{12, 0, 0};
    T::Time t_string5{0, 0, 1};

    const char* s1 = "23:30:30";
    const char* s2 = "11:30:30 [pm]";
    const char* s3 = "12:00:00 [am]";
    const char* s4 = "12:00:00 [pm]";
    const char* s5 = "12:00:01 [am]";
    
    CHECK(strcmp(to_string(t_string1, false).c_str(), s1) == 0);
    CHECK(strcmp(to_string(t_string1, true).c_str(), s2) == 0);
    CHECK(strcmp(to_string(t_string3, true).c_str(), s3) == 0);
    CHECK(strcmp(to_string(t_string4, true).c_str(), s4) == 0);
    CHECK(strcmp(to_string(t_string5, true).c_str(), s5) == 0);
  }

  SECTION("is_am test"){

    T::Time t {23, 30, 30};
    T::Time t2{12,00,00};
    T::Time t3{9,34,4};

    CHECK(!is_am(t));
    CHECK(!is_am(t2));
    CHECK(is_am(t3));
  }
   
}


