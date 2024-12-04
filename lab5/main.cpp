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

void print(list<string> List_Of_Words){
    
    copy(List_Of_Words.begin(), List_Of_Words.end(),
               std::ostream_iterator<string>(std::cout, " "));
}


void tableHelper(list<string> List_Of_Words, bool (*f)(pair<string, int> a, pair<string, int>)){ //sorts, by parameter, and prints table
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
void frequency(list<string> List_Of_Words){
    auto lambda = [] (pair<string, int> a, pair<string, int> b) {return a.second > b.second;}; 
    tableHelper(List_Of_Words, lambda);
   
}

void table(list<string> List_Of_Words){
    auto lambda = [] (pair<string, int> a, pair<string, int> b) {return a.first < b.first;};
     tableHelper(List_Of_Words, lambda);
}

void stringParser(string & whole, string & part1, string & part2, char divider){

    unsigned long int eq{whole.find(divider)}; 
    part1 = whole.substr(0, eq); //Get flag 
    part2 = whole.substr(eq+1, whole.length()); //Get parameters
}

void replaces(string oldWord, string newWord, list<string> List_Of_Words, string fileName){
     cout << "Gammalt: " << oldWord << "\n"
         << "Nytt: " << newWord << endl;
    
    
    replace(List_Of_Words.begin(), List_Of_Words.end(), oldWord, newWord);
    

    string temp{"test2.txt"};
    ofstream writeFile(temp);



    std::for_each(List_Of_Words.begin(), List_Of_Words.end(), [&writeFile](const std::string& item) {
    if (item != ""){
        writeFile << item << " ";
    }
    });

    writeFile << endl;

    writeFile.close();

}


void substitute(list<string> List_Of_Words, string parameter, string fileName){
    string oldWord{};
    string newWord{};

    stringParser(parameter, oldWord, newWord, '+');

    replaces(oldWord, newWord, List_Of_Words, fileName);
}


void remove(list<string> List_Of_Words, string parameter, string fileName){
    replaces(parameter, "", List_Of_Words, fileName);
}


void flagSelector(string & arguments, list<string> List_Of_Words, string file){

    string flag{};
    string parameters{};

    stringParser(arguments, flag, parameters, '=');

    if (arguments.empty()){
        cout << "no more args" << endl;
        return;
    }else if(flag == "--print"){
        arguments.erase(arguments.begin());
        print(List_Of_Words);
    }else if(flag == "--frequency"){
        arguments.erase(arguments.begin());
        frequency(List_Of_Words);
    }else if(flag == "--table"){
        arguments.erase(arguments.begin()); 
        table(List_Of_Words);
    }else if(flag == "--substitute"){
        arguments.erase(arguments.begin());
        substitute(List_Of_Words, parameters, file);
    }else if(flag == "--remove"){
        arguments.erase(arguments.begin());
        remove(List_Of_Words, parameters, file);
    } 
}




int main(int argc, char* argv[]){
    string file{};
    string flag{};
    file = argv[1];
    
    fstream readFile(file);
    if (!readFile){
        cerr << "Error: Unable to open file!" << endl;
    }
    list<string> List_Of_Words((istream_iterator<string>(readFile)),
                                istream_iterator<string>());//Reads from file 

    readFile.close();
    vector<string> arguments(argv + 2, argv + argc); 

    for_each(arguments.begin(),arguments.end(), 
    [&List_Of_Words, file](string &e){flagSelector(e, List_Of_Words, file); 
    cout << "===============================" << endl;});
        
    return 0;
}