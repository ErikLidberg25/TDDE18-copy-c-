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
    list<string> text((istream_iterator<string>(readFile)),
                                istream_iterator<string>());//Reads from file 
    return text;
}

void print(list<string> text){
    
    copy(text.begin(), text.end(),
               std::ostream_iterator<string>(std::cout, " "));
}


void tableHelper(list<string> text, bool (*f)(pair<string, int> a, pair<string, int>)){ //sorts, by parameter, and prints table
    unordered_map<string, int> dict;
    for_each(text.begin(), text.end(), [&dict](string &e){dict[e]++;});
    vector<pair<string, int>> values{dict.begin(), dict.end()};
    sort(values.begin(), values.end(), f);

    std::for_each(values.begin(), values.end(), [](const std::pair<string, int> & elem) {

        std::cout << elem.first << " " << elem.second << "\n";
    
    });
}

//https://en.cppreference.com/w/cpp/container/map -- Kolla <
void frequency(list<string> text){
    auto lambda = [] (pair<string, int> a, pair<string, int> b) {return a.second > b.second;}; 
    tableHelper(text, lambda);
   
}

void table(list<string> text){
    auto lambda = [] (pair<string, int> a, pair<string, int> b) {return a.first < b.first;};
     tableHelper(text, lambda);
}

void stringParser(string & whole, string & part1, string & part2, char divider){

    unsigned long int eq{whole.find(divider)}; 
    part1 = whole.substr(0, eq); //Get flag 
    part2 = whole.substr(eq+1, whole.length()); //Get parameters
}

// void replaces(string oldWord, string newWord, list<string> text){
//      cout << "Gammalt: " << oldWord << "\n"
//          << "Nytt: " << newWord << endl;
    
    
//     replace(text.begin(), text.end(), oldWord, newWord);
    

//     // string temp{"test2.txt"};
//     // ofstream writeFile(temp);
    
//     // std::for_each(text.begin(), text.end(), [&writeFile](const std::string& item) {
//     // if (item != ""){
//     //     writeFile << item << " ";
//     // }
//     // });

//     // writeFile << endl;


// }



//void replaces(string oldWord, string newWord, list<string> text){
//      cout << "Gammalt: " << oldWord << "\n"
//          << "Nytt: " << newWord << endl;
    
    
//     replace(text.begin(), text.end(), oldWord, newWord);
    

//     // string temp{"test2.txt"};
//     // ofstream writeFile(temp);
    
//     // std::for_each(text.begin(), text.end(), [&writeFile](const std::string& item) {
//     // if (item != ""){
//     //     writeFile << item << " ";
//     // }
//     // });

//     // writeFile << endl;


// }


void substitute(list<string> & text, string parameter){
    string oldWord{};
    string newWord{};

    stringParser(parameter, oldWord, newWord, '+');
    replace(text.begin(), text.end(), oldWord, newWord);
    print(text);
    //replaces(oldWord, newWord, text);
}

void removes(list<string> & text, string const & parameter){
    cout << parameter << endl;
    text.remove(parameter);
    print(text);
}


void flagSelector(string & arguments, list<string> text){

    string flag{};
    string parameters{};

    stringParser(arguments, flag, parameters, '=');

    if (arguments.empty()){
        cout << "no more args" << endl;
        return;
    }else if(flag == "--print"){
        print(text);
    }else if(flag == "--frequency"){
        frequency(text);
    }else if(flag == "--table"){
 
        table(text);
    }else if(flag == "--substitute"){
        text = substitute(text, parameters);
    }else if(flag == "--remove"){
        text = removes(text, parameters);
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
    list<string> text((istream_iterator<string>(readFile)),
                                istream_iterator<string>());//Reads from file 

    readFile.close();
    vector<string> arguments(argv + 2, argv + argc); 

    for_each(arguments.begin(),arguments.end(), [&text](string &e){flagSelector(e, text); 
    cout << "\n" << "===============================" << endl;});
        
    return 0;
}