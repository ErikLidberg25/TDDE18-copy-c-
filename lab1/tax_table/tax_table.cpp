#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;



int main() {

    float firstPrice{};
    float lastPrice{};
    float stride{};
    float taxPercent{};
    int runs{};
    
    
    
    cout << "INPUT PART \n" << "==========" << endl;
    
    
    do{
        cout << "Enter first price: " ;
        cin >> firstPrice;
        cin.ignore(1000, '\n');
        if (firstPrice < 0.0 || firstPrice > 100000.0){
            cout << "ERROR: First price must be at least 0 (zero) SEK" << endl;
        }
    }while((firstPrice < 0.0 || firstPrice > 100000.0));
    
    do{
        cout << "Enter last price : " ;
        cin >> lastPrice;
        cin.ignore(1000, '\n');
        if (lastPrice < 0.0 || lastPrice > 100000.0){

            cout << "ERROR: Last price must be more than first price" << endl;
        }
    }while((lastPrice < firstPrice || lastPrice > 100000.0));
    
    do{
        cout << "Enter stride     : " ;
        cin >> stride;
        cin.ignore(1000, '\n');
        if (stride < 0.01){

            cout << "ERROR: Stride must be at least 0.01" << endl;
        }
    }while(stride < 0.01);
    
    {
        cout << "Enter tax percent: " ;
        cin >> taxPercent;
        cin.ignore(1000, '\n');
        if (taxPercent < 0.00){

            cout << "ERROR: TaxPercent must be at least 0.0" << endl;
        }
    }while(taxPercent < 0.0);

    
    taxPercent = taxPercent/100.0;

    cout << "TAX TABLE\n" << "==========\n";
    cout << "       Price" << "            Tax" << "      Price with tax\n";
    cout << "-----------------------------------------------" << endl;

    //Räkna ut och kör med forloop
    
    

    runs = static_cast<int>(round(((lastPrice-firstPrice)/stride)+0.50)); //Fixa till c++ typecast static cast


    for (int i = 0; i < runs; i++){

      cout << setw(12) << fixed << setprecision(2) << firstPrice+stride*i << setw(15) 
	   << (firstPrice+stride*i)*taxPercent << setw(20) << firstPrice+stride*i + (firstPrice+stride*i)*taxPercent << endl;
        

    }

   
      
    /*
    while (firstPrice <= lastPrice)
    {
        cout << setw(12) << fixed << setprecision(2) << firstPrice << setw(15) 
             << firstPrice*taxPercent << setw(20) << firstPrice+firstPrice*taxPercent << endl;
        firstPrice = firstPrice+stride;
    }
    */
    return 0;
}
