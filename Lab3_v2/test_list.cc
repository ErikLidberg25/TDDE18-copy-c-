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

// TODO: Complementary work: Test cases insufficient, what if a list is 
// empty for all functions? 
// COMMENT: Try copying an empty list into a nonempty list

//=======================================================================
// Test cases
//=======================================================================
TEST_CASE( "Create an empty list" ) {
  LinkedList l{};  
  REQUIRE( l.is_empty() == true );
}

TEST_CASE("Insert elements into the list") {
    LinkedList list{};
    
    SECTION("Inserting a single element") {
        list.insert(10);
        REQUIRE(list.size() == 1);
        REQUIRE(list.at(0) == 10);
    }
    
    SECTION("Inserting multiple elements") {
        list.insert(10);
        list.insert(5);
        list.insert(20);

        REQUIRE(list.size() == 3);
        REQUIRE(list.at(0) == 5);
        REQUIRE(list.at(1) == 10);
        REQUIRE(list.at(2) == 20);
    }
}

TEST_CASE("Remove elements from the list") {
    LinkedList list{};
    list.insert(10);
    list.insert(5);
    list.insert(20);

    SECTION("Remove element at index 0 (head)") {
        list.remove(0);
        REQUIRE(list.size() == 2);
        REQUIRE(list.at(0) == 10);
        REQUIRE(list.at(1) != 10); 
        REQUIRE(list.at(1) == 20);
    }

    SECTION("Remove element at middle index") {
        list.remove(1);
        REQUIRE(list.size() == 2);
        REQUIRE(list.at(0) == 5);
        REQUIRE(list.at(1) == 20);
    }

    SECTION("Remove element at the end") {
        list.remove(2);
        REQUIRE(list.size() == 2);
        REQUIRE(list.at(0) == 5);
        REQUIRE(list.at(1) == 10);
    }

    SECTION("Remove element from an empty list (no-op)") {
        LinkedList emptyList{};
        emptyList.remove(0);
        REQUIRE(emptyList.size() == 0);
        REQUIRE(emptyList.is_empty() == true);
    }
}

TEST_CASE("Copy constructor creates a deep copy") {
    LinkedList list{};
    list.insert(10);
    list.insert(5);
    list.insert(20);

    LinkedList copyList{list}; // Copy constructor

    REQUIRE(copyList.size() == 3);
    REQUIRE(copyList.at(0) == 5);
    REQUIRE(copyList.at(1) == 10);
    REQUIRE(copyList.at(2) == 20);

    // Modify original list and verify the copy remains unchanged
    list.insert(25);
    REQUIRE(list.size() == 4);
    REQUIRE(copyList.size() == 3); // Copy should be unchanged
    
    SECTION("Copy from empty list") {
      LinkedList emptyList{};
      LinkedList list{};
      string S{};
      list.insert(10);
      list.insert(5);
      list.insert(20);
      S = "";
      list = LinkedList{emptyList};
      REQUIRE(list.to_string() == S);
      
    }
}

TEST_CASE("at") {
    LinkedList list{};
    list.insert(10);
    list.insert(5);
    list.insert(11);

 

    REQUIRE(list.size() == 3);
    REQUIRE(list.at(2) == 11);
    REQUIRE(list.at(0) == 5);
    REQUIRE(list.at(1) == 10);
    REQUIRE(list.at(7) == -1);

    SECTION("at on empty list") {
      LinkedList emptyList{};
      REQUIRE(emptyList.at(2) == -1);
        
    }
}

TEST_CASE("Move constructor transfers ownership") {
    LinkedList list{};
    list.insert(10);
    list.insert(5);

    LinkedList movedList{std::move(list)}; // Move constructor

    REQUIRE(movedList.size() == 2);
    REQUIRE(movedList.at(0) == 5);
    REQUIRE(movedList.at(1) == 10);

    // Original list should be empty
    REQUIRE(list.size() == 0);
    REQUIRE(list.is_empty() == true);
    SECTION("Move from empty list") {
      LinkedList emptyList{};
      LinkedList list{};
      string S{};
      list.insert(10);
      list.insert(5);
      list.insert(20);
      S = "";
      list = LinkedList{std::move(emptyList)};
      REQUIRE(list.to_string() == S);
      
    }
}

TEST_CASE("Move assignment transfers ownership") {
    LinkedList list{};
    list.insert(10);
    list.insert(5);

    LinkedList anotherList{};
    anotherList = std::move(list); // Move assignment

    REQUIRE(anotherList.size() == 2);
    REQUIRE(anotherList.at(0) == 5);
    REQUIRE(anotherList.at(1) == 10);

    // Original list should be empty
    REQUIRE(list.size() == 0);
    REQUIRE(list.is_empty() == true);
     SECTION("Move from empty list") {
      LinkedList emptyList{};
      LinkedList list{};
      string S{};
      list.insert(10);
      list.insert(5);
      list.insert(20);
      S = "";
      list = move(emptyList);
      REQUIRE(list.to_string() == S);
      
    }
}

TEST_CASE("Copy assignment creates a deep copy") {
    LinkedList list{};
    list.insert(10);
    list.insert(5);

    LinkedList anotherList{};
    anotherList = list; // Copy assignment

    REQUIRE(anotherList.size() == 2);
    REQUIRE(anotherList.at(0) == 5);
    REQUIRE(anotherList.at(1) == 10);

    // Modify original list and verify the copy remains unchanged
    list.insert(20);
    REQUIRE(list.size() == 3);
    REQUIRE(anotherList.size() == 2); // Copy should be unchanged

    SECTION("Copy from empty to non empty"){
      LinkedList nonEmptyList{};

      nonEmptyList.insert(10);
      nonEmptyList.insert(20);

      LinkedList emptyList{};
      REQUIRE(emptyList.is_empty() == true);

      nonEmptyList = emptyList; // Assign empty list to non-empty list

      REQUIRE(nonEmptyList.is_empty() == true);
      REQUIRE(nonEmptyList.size() == 0);
      REQUIRE(nonEmptyList.to_string() == "");

    }
}

TEST_CASE("to_string returns correct list representation") {
    LinkedList list{};
    list.insert(10);
    list.insert(5);
    list.insert(20);

    REQUIRE(list.to_string() == "5, 10, 20");
    list.remove(1);
    REQUIRE(list.to_string() == "5, 20");
}
TEST_CASE( "Size" ) {
  LinkedList l2{}; 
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
  LinkedList l{};
  LinkedList l2{};
  REQUIRE(l2.to_string() == "");
  l.insert(5);
  l.insert(8);
  l.insert(3);
  REQUIRE(l.to_string() == "3, 5, 8");
}



TEST_CASE( "At" ) {
  LinkedList l{};
  l.insert(5);
  l.insert(8);
  l.insert(6);
  REQUIRE( l.at(0) == 5 );
  REQUIRE( l.at(1) == 6 );
  REQUIRE( l.at(2) == 8 );
  //REQUIRE( l.at(3) == -1 );

}

TEST_CASE( "Remove" ) {
  LinkedList l{};
  l.remove(5); 
  l.insert(5);
  l.remove(6); 
  l.insert(8);
  l.remove(0);
  REQUIRE( l.to_string() == "8");
}



TEST_CASE( "Copy list" ) {
  LinkedList l{};
  //TODO 7-1
  LinkedList l4{l}; 
  REQUIRE(l.to_string() == l4.to_string());

  l.insert(5);
  l.insert(8);

  LinkedList l2{l};
  LinkedList l3{};
  l3 = l;
  l.insert(7);
  REQUIRE_FALSE(l2.to_string() == l.to_string());
  REQUIRE_FALSE(l3.to_string() == l.to_string());
}



TEST_CASE("Move list" ) {

  string s{""};
  string s2{};
  string s3{};
  string s4{};

  LinkedList l{};
  //TODO 7-1
  LinkedList l2{move(l)};
  REQUIRE(l2.to_string() == s);

  l2.insert(5);
  l2.insert(8);
  s2 = l2.to_string();
  
  LinkedList l3{};
  l3 = move(l2);

  REQUIRE(l3.to_string() == s2);
  REQUIRE(l2.to_string() == "");


   LinkedList l4{};

  l4.insert(5);
  l4.insert(8);
  l4.insert(6);

  

  l3 = move(l3);
  s4 = l3.to_string();
  REQUIRE(l3.to_string() == s4);
  
  
  
  s3 = l4.to_string();
  l3 = move(l4);

  REQUIRE(l3.to_string() == s3);


}



//It is your job to create new test cases and fully test your Sorted_List class
