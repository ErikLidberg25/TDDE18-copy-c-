#include "list.h"
#include <iostream>

// Default constructor
LinkedList::LinkedList(Node *headPtr) : head(headPtr) {}

// Destructor
// ~LinkedList()
// {
//     // Free allocated memory
// }

// // Copy constructor
// LinkedList(const LinkedList &other)
// {
// }

// // Kopiering
// LinkedList & operator=(const LinkedList &other)
// {

//     return *this;
// }
// // Insert elements in the list
void LinkedList::insertFirst(int val, Node *N)
{
    Node *node;
    node->value = val;
    node->next = N;
    N = node;
}

// // Insert elements in the list
// void insert(int value)
// {
// }

// // Remove a node by value
// void remove(int value)
// {
// }

// // Print the list
// void print() const
// {
// }

// // Access a value by index
// int at(int index) const
// {

//     return 0;
// }

// // Check if the list is empty
// bool isEmpty() const
// {

//     return true;
// }
