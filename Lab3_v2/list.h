#ifndef list_h
#define list_h

#include <string>

// TODO: Complementary work: The Node type should be invisible and 
// inaccessible to programmers that use the list.  
// From assignment:  
// “The link class and any functions pertaining to it should thus be stashed 
// away and be inaccessible to the programmer.” 

// TODO: Complementary work: Member functions that don't modify the 
// list should be declared const. 
// Hint: Does print modify?

// TODO: Complementary work: The public part should be first, and the  
// private part should be below. 

// TODO: Complementary work: You should be able to construct the list without
// any inputs, like: LinkedList l{};

class LinkedList
{
public:
 
    
    // Constructor, Destructor
    LinkedList();
    ~LinkedList();

    // Copy and Move constructor and assignment operator
    LinkedList(LinkedList const &other);
    LinkedList &operator=(LinkedList const &other);
    LinkedList(LinkedList &&other);
    LinkedList &operator=(LinkedList &&other) ;

    // Public functions to manipulate the list
    void insert(int value);
    void remove(int value);
    std::string to_string() const;
    void print() const;
    int at(int index) const;
    int size() const;
    bool is_empty() const;

private:
    struct Node
    {
        int value;
        Node *next;
    };
    Node *head = nullptr;
    int listSize{0};
    void insertAction(Node *, Node *);
};

#endif
