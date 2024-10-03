using namespace std;

#ifndef list_h
#define list_h

class LinkedList
{

private:
    struct Node
    {
        int value;
        Node *next;

    };
    Node *head;

    void insertFirst(int value, Node *Next);

public:
    // Constructor, Destructor
    LinkedList(Node *headPtr);
    ~LinkedList();

    // Copy and Move Semantics
    LinkedList(const LinkedList &other);
    LinkedList &operator=(const LinkedList &other);
    LinkedList(LinkedList &&other) noexcept;
    LinkedList &operator=(LinkedList &&other) noexcept;

    // Public functions to manipulate the list
    
    void insert(int value);
    void remove(int value);
    void print() const;
    int at(int index) const;
    bool isEmpty() const;
};

#endif