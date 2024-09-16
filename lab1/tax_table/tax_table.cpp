#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// TODO: Complementary work: When checking for errors in input, only
// check the condition once per prompt.
//
// TODO: Complementary work: Include headers that you use,
// do NOT include headers you do NOT use.
//
// TODO: Complementary work: Having a stride of 0.01 gives an error.
// Hint: What data types are you comparing?
//
// TODO: Complementary work: Initialize variables with {} not =, including
// counters in for-loops
//
// TODO: Complementary work: Use consistent indentation
//
// TODO: Complementary work: Have spaces between operators to
// increase the codes readability
//
// TODO: Complementary work: Keep your lines shorter than 100 characters.
// Hint: You can break a cout statement like this:
// cout << …
//      << .
//

int main() {

    float firstPrice{};
    float lastPrice{};
    float stride{};
    int intStride{};
    float taxPercent{};

    int runs{};
    int i{};
    
    cout << "INPUT PART \n" << "==========" << endl;
    
    while (true){
        cout << "Enter first price: " ;
        cin >> firstPrice;
        cin.ignore(1000, '\n');
        if (!(firstPrice < 0.0 || firstPrice > 100000.0)){
            break;
        }
            cout << "ERROR: First price must be at least 0 (zero) SEK" << endl;
    }
    
    while(true){
        cout << "Enter last price : " ;
        cin >> lastPrice;
        cin.ignore(1000, '\n');
        if (!(lastPrice < 0.0 || lastPrice > 100000.0)){

            break;
        }
            cout << "ERROR: Last price must be more than first price" << endl;
    }
    
    while (true){
        cout << "Enter stride     : " ;
        cin >> stride;
        intStride = stride*100; //Handling the 0.001 case, integer better than float in this case
        cin.ignore(1000, '\n');
        if (((intStride) >= 1)){
            break;
        }
        cout << "ERROR: Stride must be at least 0.01" << endl;
    }
    
    while(true){
        cout << "Enter tax percent: " ;
        cin >> taxPercent;
        cin.ignore(1000, '\n');
        if (!(taxPercent < 0.00)){
            break;
        }
        cout << "ERROR: TaxPercent must be at least 0.0" << endl;
    }

    
    taxPercent = taxPercent / 100.0;

    cout << "TAX TABLE\n" << "==========\n" 
    << "       Price" << "            Tax" << "      Price with tax\n"
    << "-----------------------------------------------" << endl;

    //Räkna ut och kör med forloop
    
    

    runs = static_cast<int>(round(((lastPrice - firstPrice) / stride) + 0.50)); //Fixa till c++ typecast static cast


    for (int i = 0; i < runs; i++){

      cout << setw(12) << fixed << setprecision(2) << firstPrice+stride*i << setw(15) 
	  << (firstPrice+stride*i)*taxPercent << setw(20) 
      << firstPrice+stride*i + (firstPrice+stride*i)*taxPercent << endl;
    }

    return 0;
}
