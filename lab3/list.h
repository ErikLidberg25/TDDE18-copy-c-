using namespace std;

#ifndef list_h
#define list_h

class List{
    public:
        struct Node{
            int value{};
            Node *next{NULL};
        };
        List(Node node); 
        List(List const& other);






};


#endif