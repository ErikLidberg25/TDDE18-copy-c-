#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <list>
#include <vector>
#include <unordered_map>

#include <iterator>
#include <algorithm> 


using namespace std;

// TODO: Complementary work: Your program needs to handle unknown or 
// malformed flags or parameters. It should be clear to the user when they have 
// done something incorrect. 
//  
// Ex:  
// “--print=100” is not a valid argument 
// “--remove” is not a valid argument 
// "--print --frequency=5"

void print(list<string> text){
    //Easy to use...
    copy(text.begin(), text.end(),
               std::ostream_iterator<string>(std::cout, " "));
    cout << endl;
}

void tableHelper(list<string> & text, bool (*f)(pair<string, int> a, pair<string, int>)){ //Sorts by function pointer, 
                                                                                        //and prints table as specified
                                                                                        //by the sorted order

    unordered_map<string, int> dict; //Nice with key pairs and easy to count in for each

    for_each(text.begin(), text.end(), [&dict](string &e){dict[e]++;});
    vector<pair<string, int>> values{dict.begin(), dict.end()};  //Easier to sort

    sort(values.begin(), values.end(), f);  //This is unnacessary for the lexografical case
                                            //Since unorderd_map is already sorted
                                            //But function pointer is cool
                                            //And scaleble... But mostly cool

    auto range = std::max_element(values.begin(), values.end(), [](const pair<string, int> & elem1, const pair<string, int> & elem2)
    {
        return elem1.first.size() < elem2.first.size();
    });

    std::for_each(values.begin(), values.end(), [&range](const std::pair<string, int> & elem) {

        cout << setw(range->first.size()) << elem.first << " " << elem.second << "\n";
    
    });
    cout << endl;

}

void frequency(list<string> & text){
    auto lambda = [] (pair<string, int> a, pair<string, int> b) {return a.second > b.second;}; //Lambda function to sort by size
       cout << std::right;
    tableHelper(text, lambda);
    
}

void table(list<string> & text){
    auto lambda = [] (pair<string, int> a, pair<string, int> b) {return a.first < b.first;}; //Lamba function to sort lexograficly
    cout << std::left;
    tableHelper(text, lambda);
}

void stringParser(string & whole, string & part1, string & part2, char divider){    //Divides string into substring 
                                                                                    //from char divider
    unsigned long int eq{whole.find(divider)}; 
    part1 = whole.substr(0, eq); //Get flag 
    part2 = whole.substr(eq + 1, whole.length()); //Get parameters    
}


void substitute(list<string> & text, string parameter){
    string oldWord{};
    string newWord{};

    //cout << parameter << parameter.find('+') << ' ' <<  parameter.length() << endl;

    if (parameter.find('+') == parameter.length()-1 or parameter.find('+') == 0){
        cerr << "Invalid argument. --substitute takes argument by ex. <--substitute=Hello+Hi>" << endl;
        return;
    }

    try {
        stringParser(parameter, oldWord, newWord, '+');
    } catch (const invalid_argument &e) {
        cerr << "Error: " << e.what() << endl;
        return;
    }

    replace(text.begin(), text.end(), oldWord, newWord); //Replace is safe, won't crash if oldWord not in list 
}



void remove(list<string> & text, string const & parameter){ //Not recursive...
    text.remove(parameter); //Remove is safe, won't crash if parameter not in list
}



void flagSelector(string & arguments, list<string> & text){ //Select correct method depending on argument
    
    string flag{};
    string parameters{};

    stringParser(arguments, flag, parameters, '='); //Splits argument into flag and parameter, removes divider  

    if (arguments.empty()){
        cout << "No args" << endl;
        return;
    }else if(flag == "--print"){
        if (parameters == "--print"){
            print(text);
        }else{
            cerr << "--print does not have a valid argument" << endl;
            return;
        } 
    }else if(flag == "--frequency"){
        if (parameters == "--frequency"){
            frequency(text);    
        }else{
            cerr << "--frequency does not have a valid argument" << endl;
            return;
        } 
    }else if(flag == "--table"){
        if (parameters == "--table"){
            table(text);    
        }else{
            cerr << "--table does not have a valid argument" << endl;
            return;
        } 
    }else if(flag == "--substitute"){
        if (parameters != "--substitute" and parameters.length() > 0){    
           substitute(text, parameters);
        }else{
            cerr << "Missing argument. --substitute takes argument by ex. =Hello+Hi" << endl;
            return;
        } 
    }else if(flag == "--remove"){
        if (parameters != "--remove" and parameters.length() > 0){    
            remove(text, parameters);
        }else{
            cerr << "Missing argument. --remove takes argument by ex. =Hello" << endl;
            return;
        } 
    }else{
        cerr << "Flag: " << flag << " does not exist" << endl;
        return; 
    }
}



int main(int argc, char* argv[]){

    if (argc < 2) {
        cerr << "Error: No arguments provided. Usage: ./program <file> [flags...]" << endl;
        return -1;
    }

    string file{};
    string flag{};

    file = argv[1];    
    fstream readFile(file);
    
    if (!readFile){
        cerr << "Error: Unable to open file!" << endl;
        return -1;
    }

    //Single pass input iterator, good enough
      
    list<string> text((istream_iterator<string>(readFile)),
                                istream_iterator<string>()); //Read from file to text 

    readFile.close();

    if (text.empty()) {
        cerr << "Error: File is empty." << endl;
        return -1;
    }
    
    vector<string> arguments(argv + 2, argv + argc); //Fetches flags to arguments, ignoring out file and filename

    if (arguments.empty()) {
        cerr << "Error: No arguments provided." << endl;
        return -1;
    }
    

    //Run flagSelector for each argument
    for_each(arguments.begin(),arguments.end(), [&text](string &e) {
        try {
            flagSelector(e, text);
        } catch (const exception &ex) {
            cerr << "Error: " << ex.what() << endl;
        }});
        
    return 0;
}
