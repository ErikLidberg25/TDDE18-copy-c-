#include <iostream>
#include <fstream>
#include <string>

#include <vector>
#include <list>
#include <unordered_map>



#include <iterator>
#include <algorithm> 


using namespace std;



void print(list<string> &  List_Of_Words){
    copy(List_Of_Words.begin(), List_Of_Words.end(),
               std::ostream_iterator<string>(std::cout, " "));
}

bool comp(pair<string, int> a, pair<string, int> b) {
    cout << "R25" << endl;
    return a.second >= b.second;
}

//https://en.cppreference.com/w/cpp/container/map -- Kolla <
void frequency(list<string> &  List_Of_Words){
  
    unordered_map<string, int> dict;
    for_each(List_Of_Words.begin(), List_Of_Words.end(), [&dict](string &e){dict[e]++;});

    vector<pair<string, int>> values{dict.begin(), dict.end()};

    //transform(dict.begin(), dict.end(), values.begin(), [](auto pair){return pair.first, pair.second;});

    cout << "R38" << endl;
    sort(values.begin(), values.end(), comp);
    cout << "R40" << endl;    
    for(const auto& elem : dict)
    {
        std::cout << elem.first << " " << dict[elem.first] << "\n";
    }
}




void flagSelector(string & arguments, list<string> & List_Of_Words){

    unsigned long int eq{arguments.find('=')}; 
    //string flag{ arguments[0]};
    string flag{arguments.substr(0, eq)}; //Get flag 
    string parameters{arguments.substr(eq+1, arguments.length())}; //Get parameters
    
    cout << flag << endl;
    cout << parameters << endl;

    if (arguments.empty()){
        cout << "no more args" << endl;
        return;
    }else if(flag == "--print"){
        //cout << "print" << endl;
        arguments.erase(arguments.begin());
        print(List_Of_Words);
    }else if(flag == "--frequency"){
        //cout << "frequency" << endl;
        arguments.erase(arguments.begin());
        frequency(List_Of_Words);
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


    for_each(arguments.begin(),arguments.end(), [&List_Of_Words](string &e){flagSelector(e, List_Of_Words);});
        
    return 0;
}