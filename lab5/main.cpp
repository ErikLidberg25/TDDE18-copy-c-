#include <iostream>
#include <fstream>
#include <string>

#include <vector>
#include <list>
#include <map>

#include <iterator>
#include <algorithm> 


using namespace std;

void flagSelector(vector<string> & arguments, list<string> & List_Of_Words);

void print(vector<string> & arguments, list<string> &  List_Of_Words){
    copy(List_Of_Words.begin(), List_Of_Words.end(),
               std::ostream_iterator<string>(std::cout, "\n"));
    flagSelector(arguments, List_Of_Words);
}




void frequency(vector<string> & arguments, list<string> &  List_Of_Words){
  
    map<string, int> dict;





    flagSelector(arguments, List_Of_Words);
}




void flagSelector(vector<string> & arguments, list<string> & List_Of_Words){

    unsigned long int eq{arguments[0].find('=')}; 
    //string flag{ arguments[0]};
    string flag{arguments[0].substr(0, eq)}; //Get flag 
    string parameters{arguments[0].substr(eq+1, arguments[0].length())}; //Get parameters
    
    cout << flag << endl;
    cout << parameters << endl;

    if (arguments.empty()){
        cout << "no more args" << endl;
        return;
    }else if(flag == "--print"){
        //cout << "print" << endl;
        arguments.erase(arguments.begin());
        print(arguments, List_Of_Words);
    }else if(flag == "--frequency"){
        //cout << "frequency" << endl;
        arguments.erase(arguments.begin());
        frequency(arguments, List_Of_Words);
    }else if(flag == "--table"){
        arguments.erase(arguments.begin()); 
        cout << "table" << endl;
    }else if(flag == "--substitute"){
        arguments.erase(arguments.begin());
        cout << "substitute" << endl;
    }else if(flag == "--remove"){
        arguments.erase(arguments.begin());
        cout << "remove" << endl;
    }
    

    cout <<"Remaining flags: "<< endl;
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

    // for (const auto& l : List_Of_Words) {
    //     std::cout << l << std::endl;
    // }
    flagSelector(arguments, List_Of_Words);
    
    
    //Läs argument till och med inga argument kvar
    //Kalla på funktion utifrån flagga




        
    return 0;
}