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

    // Copy and Move Semantics
    LinkedList(LinkedList const &other);
    LinkedList &operator=(const LinkedList &other);
    LinkedList(LinkedList &&other) noexcept;
    LinkedList &operator=(LinkedList &&other) noexcept;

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