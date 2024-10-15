// This test program uses a test framework supporting TDD and BDD.
// You are not required to use the framework, but encouraged to.
// Code:
// https://github.com/philsquared/Catch.git
// Documentation:
// https://github.com/philsquared/Catch/blob/master/docs/tutorial.md

// You ARE however required to implement all test cases outlined here,
// even if you do it by way of your own function for each case.  You
// are recommended to solve the cases in order, and rerun all tests
// after you modify your code.

// This define lets Catch create the main test program
// (Must be in only one place!)
#define CATCH_CONFIG_MAIN
#include "catch.hpp"
#include "list.h"

#include <random>
using namespace std;
//=======================================================================
// Test cases
//=======================================================================
TEST_CASE( "Create an empty list" ) {
  LinkedList l{nullptr};  
  REQUIRE( l.is_empty() == true );
}

TEST_CASE( "Size" ) {
  LinkedList l2{nullptr}; 
  REQUIRE( l2.size() == 0 );
  l2.insert(5);
  l2.insert(8); 
  l2.insert(8); 
  l2.insert(8); 
  l2.insert(8); 
  REQUIRE( l2.size() == 5 );
  l2.remove(0);
  l2.remove(0);
  REQUIRE( l2.size() == 3 );
  LinkedList l{l2};
  REQUIRE( l.size() == 3 );
  LinkedList l3{l2};
  REQUIRE( l3.size() == 3 );

}


TEST_CASE( "Print and insert list" ) {
  LinkedList l{nullptr};
  LinkedList l2{nullptr};
  REQUIRE(l2.to_string() == "");
  l.insert(5);
  l.insert(8);
  l.insert(3);
  REQUIRE(l.to_string() == "3, 5, 8");
}



TEST_CASE( "At" ) {
  LinkedList l{nullptr};
  l.insert(5);
  l.insert(8);
  l.insert(6);
  REQUIRE( l.at(0) == 5 );
  REQUIRE( l.at(1) == 6 );
  REQUIRE( l.at(2) == 8 );
  //REQUIRE( l.at(3) == -1 );

}

TEST_CASE( "Remove" ) {
  LinkedList l{nullptr};
  l.remove(5); 
  l.insert(5);
  l.remove(6); 
  l.insert(8);
  l.remove(0);
  REQUIRE( l.to_string() == "8");
}



TEST_CASE( "Copy list" ) {
  LinkedList l{nullptr};
  //TODO 7-1
  LinkedList l4{l}; 
  REQUIRE(l.to_string() == l4.to_string());

  l.insert(5);
  l.insert(8);

  LinkedList l2{l};
  LinkedList l3{nullptr};
  l3 = l;
  l.insert(7);
  REQUIRE(l2.to_string() != l.to_string());
  REQUIRE(l3.to_string() != l.to_string());
}



TEST_CASE("Move list" ) {

  string s{""};
  string s2{};
  string s3{};

  LinkedList l{nullptr};
  //TODO 7-1
  LinkedList l2{move(l)};
  REQUIRE(l2.to_string() == s);

  l2.insert(5);
  l2.insert(8);
  s2 = l2.to_string();
  
  LinkedList l3{nullptr};
  l3 = move(l2);

  REQUIRE(l3.to_string() == s2);
  REQUIRE(l2.to_string() == "");


   LinkedList l4{nullptr};

  l4.insert(5);
  l4.insert(8);
  l4.insert(6);

  s3 = l4.to_string();
  l4 = move(l3);

  REQUIRE(l3.to_string() == s3);


}



//It is your job to create new test cases and fully test your Sorted_List class
