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
  REQUIRE( l.size() == 0 );
  l.insert(1);
  l.insert(3);
  l.insert(3);
  l.insert(2);
  l.insert(-7);
  cout << "No Core DUMPED" << endl; 
  LinkedList lCopy{l};
  cout << "Core DUMPED" << endl;
  l.print();
  cout << "Core DUMPED 2" << endl;
  lCopy.print();
  cout << "Core DUMPED 3" << endl;

  //cout << l.print();

  cout << l.at(2) << endl;
  cout << l.at(0) << endl;
}

// It is your job to create new test cases and fully test your Sorted_List class
