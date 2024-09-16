#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

// TODO: Complementary work: Do not use a list to store all the words in the
// read file.
//
// TODO: Complementary work: Do not explicitly close the ifstream.

int main() {
    // Open the file
    ifstream file("lorem.txt");


    vector<string> wordList{}; 
    string word{};
    string short_word{};
    string long_word{}; 
    float sum_of_word_length{};
    // Check if the file is opened successfully
    if (!file.is_open()) {
        cerr << "Failed to open the file." << endl;
        return 1;
    }
    if (!(file >> word)) {
        cerr << "Empty the file is." << endl;
        return 1;
    }
    else{
        short_word = word;
        long_word = word;
    }
    
    // Read words from the file


    while (file >> word) {
        // Process each word here
        
        //cout << word << endl;
        wordList.push_back(word);
        if (word.length() < short_word.length())
        {
            short_word = word;
        }
        if (word.length() > long_word.length())
        {
            long_word = word;
        }
        sum_of_word_length = sum_of_word_length + word.length();
    }
    

    cout << "There are " << wordList.size() << " words in the file."<< endl 
    << "The shortest word was \"" << short_word << "\" with " << short_word.length() << " character(s)." << endl
    << "The longest word was \"" << long_word << "\" with " << long_word.length() << " character(s)." << endl
    << "The average length was " << fixed << setprecision(2) << sum_of_word_length/wordList.size() << " character(s)."<< endl;


    // Close the file
    //file.close();
    
    return 0;
}