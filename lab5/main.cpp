#include <string>
#include <vector>
#include <list>
#include <iostream>
#include <fstream>
#include <iterator>

using namespace std;

void flagSelector(vector<string> & arguments, list<string> & List_Of_Words);

void print(vector<string> & arguments, list<string> &  List_Of_Words){
    for (const auto& l : List_Of_Words) {
       std::cout << l << std::endl;
    }
    flagSelector(arguments, List_Of_Words);
}


void flagSelector(vector<string> & arguments, list<string> & List_Of_Words){
    if (arguments.empty()){
        cout << "no more args" << endl;
        return;
    }else if(arguments[0] == "--print"){
        cout << "print" << endl;
        arguments.erase(arguments.begin());
        print(arguments, List_Of_Words);
    }else if(arguments[0] == "--frequency"){
        arguments.erase(arguments.begin());
        cout << "frequency" << endl;
    }else if(arguments[0] == "--table"){
        arguments.erase(arguments.begin());
        cout << "table" << endl;
    }else if(arguments[0] == "--substitute"){
        arguments.erase(arguments.begin());
        cout << "substitute" << endl;
    }else if(arguments[0] == "--remove"){
        arguments.erase(arguments.begin());
        cout << "remove" << endl;
    }
    
    for (const auto& arg : arguments) {
        std::cout << arg << std::endl;
    }
    //flagSelector(arguments, List_Of_Words);
}




int main(int argc, char* argv[]){
    string file{};
    string flag{};
    file = argv[1];
    ifstream readFile(file);

    if (!readFile){
        cerr << "Error: Unable to open file!" << endl;
    }

    vector<string> arguments(argv + 2, argv + argc); 

    for (const auto& arg : arguments) {
        std::cout << arg << std::endl;
    }

    list<string> List_Of_Words((istream_iterator<string>(readFile)),
                                istream_iterator<string>());//Reads from file 

    for (const auto& l : List_Of_Words) {
        std::cout << l << std::endl;
    }
    flagSelector(arguments, List_Of_Words);
    
    
    //Läs argument till och med inga argument kvar
    //Kalla på funktion utifrån flagga




        
    return 0;
}