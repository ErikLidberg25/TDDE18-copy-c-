#include <iostream>
#include <iomanip>
#include <string>
using namespace std;


int main() {
  
    string HallonPaj {};
    float Apfelstrudel {};
    int Banankaka {}; 
    char Hallon {};
    
    
    cout << "Enter one integer: "; 
    cin >> Banankaka; 
    cout << "You entered the number: " << Banankaka << '\n' << endl; 

    cin.ignore(1000, '\n');

    cout << "Enter four integers: "; 
    cin >> Banankaka; 
    cout << "You entered the numbers: " << Banankaka << ' ';
    cin >> Banankaka; 
    cout << Banankaka << ' ';
    cin >> Banankaka; 
    cout << Banankaka << ' ';
    cin >> Banankaka; 
    cout << Banankaka << '\n' << endl;
    cin.ignore(1000, '\n');

    
    cout << "Enter one integer and one real number: "; 
    cin >> Banankaka >> Apfelstrudel;
    

    cout << "The real is: " << setw(10) << setprecision(4) << Apfelstrudel << endl; 
    cout << "The integer is: " << setw(7) << Banankaka << '\n' << endl; 
    cin.ignore(1000, '\n');

    cout << "Enter one real and one integer number: "; 
    cin >> Apfelstrudel >> Banankaka;
    cout << "The real is: " << setw(10) << setfill('.') << setprecision(4) << Apfelstrudel << endl;
    cout << "The integer is: " << setw(7) << Banankaka << '\n' << endl; 
    cin.ignore(1000, '\n');
    
    cout << "Enter a character: "; 
    cin >> Hallon;
    cout << "You entered: " << Hallon << '\n' << endl;
    cin.ignore(1000, '\n');
    
    cout << "Enter a word: "; 
    cin >> HallonPaj;
    cout << "The word '" << HallonPaj << "' has " << HallonPaj.size() <<" character(s). \n" << endl;
    cin.ignore(1000, '\n');
    
    cout << "Enter an integer and a word: "; 
    cin >> Banankaka >> HallonPaj;
    cout << "You entered '" << Banankaka << "' and '" << HallonPaj << "'. \n" << endl;
    cin.ignore(1000, '\n');


    cout << "Enter an character and a word: "; 
    cin >> Hallon >> HallonPaj;
    cout << "You entered the string \"" << HallonPaj << "\" and the character '" << Hallon << "'. \n" << endl;
    cin.ignore(1000, '\n');

    cout << fixed;
    cout << "Enter a word and real number: "; 
    cin >>  HallonPaj >> Apfelstrudel;
    cout << "You entered \"" << HallonPaj << "\" and \"" << setprecision(3) << Apfelstrudel << "\". \n" << endl;
    cin.ignore(1000, '\n');
    

    cout << "Enter a text-line: "; 
    getline(cin, HallonPaj);
    cout << "You entered: \"" << HallonPaj << "\"\n" << endl;
    
    
    cout << "Enter a second line of text: "; 
    getline(cin, HallonPaj);
    cout << "You entered: \"" << HallonPaj << "\"\n" << endl;
    //cin.ignore(1000, '\n');
    
    cout << "Enter three words: "; 
    cin >> HallonPaj;  
    cout << "You entered: '" << HallonPaj << ' ';
    cin >> HallonPaj;  
    cout << HallonPaj << ' ';
    cin >> HallonPaj; 
    cout << HallonPaj << "'\n" << endl;
    cin.ignore(1000, '\n');
    


   return 0;
}
