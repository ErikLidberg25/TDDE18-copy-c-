#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// TODO: Complementary work: Use good variable names
// Avoid using single letters or names that are misleading

// TODO: Complementary work: Don't repeat multiple cout statements in
// a row. Instead of this:
//
// cout << ...;
// cout << ...;
//
// Do this:
//
// cout << …
//      << ...;

// TODO: Complementary work: Don't repeat sticky IO manipulators.
// Every manipulator (except setw) will "stick" until a different
// manipulator overrides it, so it is unnecessary to repeat them.
//
int main() {
  
    string ioString {};
    float ioFloat {};
    int ioInteger {}; 
    char ioChar {};
    
    
    cout << "Enter one integer: "; 
    cin >> ioInteger; 
    cout << "You entered the number: " << ioInteger << '\n' << endl; 

    cin.ignore(1000, '\n');

    cout << "Enter four integers: "; 
    cin >> ioInteger; 
    cout << "You entered the numbers: " << ioInteger << ' ';
    cin >> ioInteger; 
    cout << ioInteger << ' ';
    cin >> ioInteger; 
    cout << ioInteger << ' ';
    cin >> ioInteger; 
    cout << ioInteger << '\n' << endl;
    cin.ignore(1000, '\n');

    
    cout << "Enter one integer and one real number: "; 
    cin >> ioInteger >> ioFloat;
    

    cout << "The real is: " << setw(11) << setprecision(4) << ioFloat<< endl 
    << "The integer is: " << setw(8) << ioInteger << '\n' << endl; 
    cin.ignore(1000, '\n');

    cout << "Enter one real and one integer number: "; 
    cin >> ioFloat>> ioInteger;
    cout << "The real is: " << setw(11) << setfill('.') << ioFloat << '\n'
    << "The integer is: " << setw(8) << ioInteger << '\n' << endl; 
    cin.ignore(1000, '\n');
    
    cout << "Enter a character: "; 
    cin >> ioChar;
    cout << "You entered: " << ioChar << '\n' << endl;
    cin.ignore(1000, '\n');
    
    cout << "Enter a word: "; 
    cin >> ioString;
    cout << "The word '" << ioString << "' has " << ioString.size() <<" character(s). \n" << endl;
    cin.ignore(1000, '\n');
    
    cout << "Enter an integer and a word: "; 
    cin >> ioInteger >> ioString;
    cout << "You entered '" << ioInteger << "' and '" << ioString << "'. \n" << endl;
    cin.ignore(1000, '\n');


    cout << "Enter an character and a word: "; 
    cin >> ioChar >> ioString;
    cout << "You entered the string \"" << ioString << "\" and the character '" << ioChar << "'. \n" << endl;
    cin.ignore(1000, '\n');

    cout << fixed << "Enter a word and real number: "; 
    cin >>  ioString >> ioFloat;
    cout << "You entered \"" << ioString << "\" and \"" << setprecision(3) << ioFloat<< "\". \n" << endl;
    cin.ignore(1000, '\n');
    

    cout << "Enter a text-line: "; 
    getline(cin, ioString);
    cout << "You entered: \"" << ioString << "\"\n" << endl;
    
    
    cout << "Enter a second line of text: "; 
    getline(cin, ioString);
    cout << "You entered: \"" << ioString << "\"\n" << endl;
    //cin.ignore(1000, '\n');
    
    cout << "Enter three words: "; 
    cin >> ioString;  
    cout << "You entered: '" << ioString << ' ';
    cin >> ioString;  
    cout << ioString << ' ';
    cin >> ioString; 
    cout << ioString << "'\n" << endl;
    cin.ignore(1000, '\n');

   return 0;
}
