#include "list.h"
#include <iostream>
#include <ostream>
#define ever ;;

// Default constructor
LinkedList::LinkedList(Node *headPtr) : head(headPtr) {}

// Destructor
LinkedList::~LinkedList()
{

    while (!is_empty()) { 
       remove(0); 
    }
}
//Move constructor
 LinkedList::LinkedList(LinkedList &&other){
    head = other.head;
    listSize = other.listSize;
    other.listSize = 0;
    other.head = nullptr;
 }

//Copy constructor
LinkedList::LinkedList(LinkedList const &other)
{
    head = nullptr;
    
    if (other.is_empty())
    {
        return;
    }

    Node *currNode{other.head};
    for (ever)
    {
        (*this).insert(currNode->value);// skapar helt nya noder med de värden från de gamla
        if (currNode->next == nullptr)
        {
            break;
        }
        currNode = currNode->next;
    }
}

// Move
LinkedList &LinkedList::operator=(LinkedList &&other)
{
    //Node* temp {head};
    while (!is_empty()) {
        remove(0); 
    }

    head = other.head;
    listSize = other.listSize;
    
    other.listSize = 0;
    other.head = nullptr;
    
    //other.head = temp;
    //temp = nullptr;
    return *this;
}
// Copy
LinkedList &LinkedList::operator=(LinkedList const &other)
{
    LinkedList temp{other};
    std::swap(head, temp.head);
    listSize = temp.size();
    return *this;
}

void LinkedList::insertAction(Node *currNode, Node *insertNode)
{
    if (currNode->next == nullptr) // Om sista element är null lägg till efter peka om
    {
        currNode->next = insertNode;
        insertNode->next = nullptr;
        ++listSize;
    }
    else
    {
        Node *nextNode = currNode->next; 
        if (insertNode->value <= nextNode->value) //Om nästkommande nods värde är större lägg in nya noden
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
        temp->next = head; //Take ptr from head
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

    if (is_empty() or index < 0 or index >= listSize) {
        return; // Or handle error (e.g., throw an exception)
    }

    Node *currNode{head};
    if (index == 0) {
        head = currNode->next; 
        delete currNode;       
        --listSize;            
        return;                
    }
    
    for (int i = 0; i <= index-1; ++i)
    {
        if (i == index-1)
        {

            if (i + 1 == listSize)
            { // Last element
                delete currNode->next;
                --listSize;
            }
            else
            { 
                Node* temp{currNode->next}; // Temp till itemet som vi ska ta bort
                currNode->next = temp->next; //Point to element after the removed
                //delete currNode->next;
                delete temp;
                --listSize;
                return;
            }
        }

        currNode = currNode->next;
        

    }
}


// Print the list
void LinkedList::print(){
    std::cout << to_string() << std::endl;
}
std::string LinkedList::to_string()
{
    Node *currNode{head};
    std::string s{""};
    if (currNode == nullptr)
    {
        return s; 
    }
    
    for(ever){
        s = s + std::to_string(currNode->value);
        if (currNode->next == nullptr)
        {
            break;
        }
        s = s + ", ";
        currNode = currNode->next;
    }
    return s;
}

// // Access a value by index
int LinkedList::at(int index) const
{
    if (index < 0 or index > size()){
        return -1;
    }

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
