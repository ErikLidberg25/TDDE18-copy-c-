#ifndef list_h
#define list_h

#include <string>

class LinkedList
{

private:
    struct Node
    {
        int value;
        Node *next;
    };
    Node *head;
    int listSize{0};
    void insertAction(Node *, Node *);

public:
    // Constructor, Destructor
    LinkedList(Node *headPtr);
    ~LinkedList();

    // Copy and Move constructor and assignment operator
    LinkedList(LinkedList const &other);
    LinkedList &operator=(LinkedList const &other);
    LinkedList(LinkedList &&other);
    LinkedList &operator=(LinkedList &&other) ;

    // Public functions to manipulate the list
    void insert(int value);
    void remove(int value);
    std::string to_string();
    void print();
    int at(int index) const;
    int size() const;
    bool is_empty() const;
};

#endif