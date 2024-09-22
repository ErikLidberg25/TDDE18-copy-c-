#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

// TODO: Complementary work: Do not use a vector to store all the
// words in the read file.
//

// TODO: Complementary work: If the given file only includes 1 word
// the output is not correct.
//

int main() {
    // Open the file
    ifstream file("lorem.txt");

    string word{};
    string short_word{};
    string long_word{}; 
    
    int amount_of_words{};
    int word_len{};
    
    float avrage_length{};
    float temp_al{};
    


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

    //Switched to do-while so we did not miss the first word, and only one word case
    do {
        // Process each word here
   

        word_len = word.length();

        if (word.length() < short_word.length())
        {
            short_word = word;
        }
        if (word.length() > long_word.length())
        {
            long_word = word;
        }

        ++amount_of_words;
        word_len = word.length();
        temp_al = temp_al + word_len;   
       
    } while (file >> word);


   

    avrage_length = temp_al / amount_of_words; //Calculate avrage_length instead of relying on more advanced data-structures such as list and vectors. 
 
    cout << "There are " << amount_of_words << " words in the file." << endl 
    << "The shortest word was \"" << short_word << "\" with " << short_word.length() << " character(s)." << endl
    << "The longest word was \"" << long_word << "\" with " << long_word.length() << " character(s)." << endl
    << "The average length was " << fixed << setprecision(2) << avrage_length << " character(s)."<< endl;


    // Close the file
    //file.close();
    
    return 0;
}