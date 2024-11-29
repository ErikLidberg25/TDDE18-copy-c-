#ifndef CONNECTION_H
#define CONNECTION_H

// TODO: Complementary work: If a class only has public data members, 
// use a  struct instead, it makes the intent behind the type much clearer. 
//          
// class  - a structure with member functions and data members 
// struct - just a collection of other types 
//                                                          
// Hint: If all you want is a different name for a base type, use                        
// "using Connection = double" 


struct Connection {
public:
    // Constructor
    Connection();
    double voltage;
    ~Connection() = default;
    
};

#endif // CONNECTION_H
