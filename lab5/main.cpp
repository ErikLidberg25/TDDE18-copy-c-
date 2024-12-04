#include <iostream>
#include <fstream>
#include <string>

#include <vector>
#include <list>
#include <unordered_map>

#include <iterator>
#include <algorithm> 


using namespace std;

list<string> fileToList(ifstream & readFile){
    list<string> List_Of_Words((istream_iterator<string>(readFile)),
                                istream_iterator<string>());//Reads from file 
    return List_Of_Words;
}

void print(ifstream &  readFile){
    list<string> List_Of_Words = fileToList(readFile);
    copy(List_Of_Words.begin(), List_Of_Words.end(),
               std::ostream_iterator<string>(std::cout, " "));
}


void tableHelper(ifstream & readFile, bool (*f)(pair<string, int> a, pair<string, int>)){ //sorts, by parameter, and prints table
    list<string> List_Of_Words = fileToList(readFile);
    unordered_map<string, int> dict;
    for_each(List_Of_Words.begin(), List_Of_Words.end(), [&dict](string &e){dict[e]++;});
    vector<pair<string, int>> values{dict.begin(), dict.end()};
    //transform(dict.begin(), dict.end(), values.begin(), [](auto pair){return pair.first, pair.second;});
    sort(values.begin(), values.end(), f);
    for(const auto& elem : values)
    {
        std::cout << elem.first << " " << elem.second << "\n";
    }
}

//https://en.cppreference.com/w/cpp/container/map -- Kolla <
void frequency(ifstream & readFile){
    auto lambda = [] (pair<string, int> a, pair<string, int> b) {return a.second > b.second;}; 
    tableHelper(readFile, lambda);
   
}

void table(ifstream & readFile){
    auto lambda = [] (pair<string, int> a, pair<string, int> b) {return a.first < b.first;};
     tableHelper(readFile, lambda);
}

void stringParser(string & whole, string & part1, string & part2, char divider){

    unsigned long int eq{whole.find('=')}; 
    part1 = whole.substr(0, eq); //Get flag 
    part2 = whole.substr(eq+1, whole.length()); //Get parameters
}


void substitute(ifstream readFile, string parameter){
    string oldWord{};
    string newWord{};
    stringParser(parameter, oldWord, newWord, '+');


    list<string> List_Of_Words = fileToList(readFile);
    ostream 

}



void flagSelector(string & arguments, ifstream & readFile){
    string flag{};
    string parameters{};

    readFile.clear();
    readFile.seekg(0,ios::beg);

    stringParser(arguments, flag, parameters, '=');
    //cout << flag << endl;
    //cout << parameters << endl;

    if (arguments.empty()){
        cout << "no more args" << endl;
        return;
    }else if(flag == "--print"){
        arguments.erase(arguments.begin());
        print(readFile);
    }else if(flag == "--frequency"){
        arguments.erase(arguments.begin());
        frequency(readFile);
    }else if(flag == "--table"){
        arguments.erase(arguments.begin()); 
        table(readFile);
    }else if(flag == "--substitute"){
        arguments.erase(arguments.begin());
        substitute(readFile, parameters);
    }else if(flag == "--remove"){
        arguments.erase(arguments.begin());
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
    
    for_each(arguments.begin(),arguments.end(), [&readFile](string &e){flagSelector(e, readFile); cout << "===============================" << endl;});
        
    return 0;
}