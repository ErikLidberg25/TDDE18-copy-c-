#include "list.h"
#include <iostream>
#include <ostream>
#define ever ;;

// Default constructor
LinkedList::LinkedList(Node *headPtr) : head(headPtr) {}

// Destructor
LinkedList::~LinkedList()
{

    // Free allocated memory
    int localSize{listSize};

    for (int i{localSize}; i > localSize; --i)
    {
        remove(i);
    }
}

LinkedList::LinkedList(LinkedList &other)
{
    if (other.is_empty())
    {
        return;
    }
    Node *currNode{other.head};
    head = nullptr;

    for (ever)
    {
        std::cout << "Current Value is: " << currNode->value << std::endl;
        (*this).insert(currNode->value);
        if (currNode->next == nullptr)
        {
            break;
        }
        currNode = currNode->next;
    }
    // return *this;
}

// Kopiering
LinkedList &LinkedList::operator=(const LinkedList &other)
{
    head = other.head;
    return *this;
}

void LinkedList::insertAction(Node *currNode, Node *insertNode)
{
    if (currNode->next == nullptr)
    {
        currNode->next = insertNode;
        insertNode->next = nullptr;
        ++listSize;
    }
    else
    {
        Node *nextNode = currNode->next;
        if (insertNode->value <= nextNode->value)
        {
            insertNode->next = nextNode;
            currNode->next = insertNode;
            ++listSize;
        }
        else
        {
            insertAction(nextNode, insertNode);
        }
    }
}

void LinkedList::insert(int value)
{
    Node *temp{new Node{value, nullptr}};
    if (head == nullptr)
    {
        head = temp;
        ++listSize;
    }
    else if (value < head->value)
    {
        temp->next = head;
        head = temp;
        ++listSize;
    }
    else
    {
        insertAction(head, temp);
    }
}

// // Remove a node by value
void LinkedList::remove(int index)
{
    Node *currNode{head};

    for (int i = 0; i < index; ++i)
    {

        if (i == index - 1)
        {

            if (i + 1 == listSize)
            { // Last element
                delete currNode->next;
                --listSize;
            }
            else
            { // Not last element to remove
                Node *temp{currNode->next};
                currNode->next = nullptr;
                delete currNode->next;
                currNode->next = temp->next;
                delete temp;
                --listSize;
            }
        }

        currNode = currNode->next;
    }
}

// Print the list
void LinkedList::print() const
{
    Node *currNode{head};
    for (ever)
    {
        std::cout << currNode->value;
        if (currNode->next == nullptr)
        {
            break;
        }
        std::cout << ", ";
        currNode = currNode->next;
    }
    std::cout << std::endl;
}

// // Access a value by index
int LinkedList::at(int index) const
{
    Node *currNode{head};

    for (int i{0}; i < index; ++i)
    {
        currNode = currNode->next;
    }
    return currNode->value;
}
int LinkedList::size() const
{
    return listSize;
}

// Check if the list is empty
bool LinkedList::is_empty() const
{
    return head == nullptr;
}
