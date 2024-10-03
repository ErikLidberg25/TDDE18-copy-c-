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
    int listSize{0};
    void insertAction(Node *, Node *);

public:
    // Constructor, Destructor
    LinkedList(Node *headPtr);
    //~LinkedList();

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
    int size() const;
    bool is_empty() const;
};

#endif