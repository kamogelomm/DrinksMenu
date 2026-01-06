#include <iostream>

using namespace std;

int main(){
    //Tv prices
    const double MODEL_100_Price = 199.99;
    const double MODEL_200_Price = 269.99;
    const double MODEL_300_Price = 349.99;

    //TV sizes
    const int MODEL_100_Size = 24;
    const int MODEL_200_Size = 27;
    const int MODEL_300_Size = 32;

    //Variable for the model number
    int modelNumber;

    //Get the Model number
    cout << "Which TV are you interested in?" << endl;
    cout << "THE 100,200 OR 300?" << endl;
    cin>> modelNumber;

    //Display the price and size
    switch (modelNumber){
    case 100:
        /* code */
        cout << "Price: R" << MODEL_100_Price << endl;
        cout << "Size: " << MODEL_100_Size << endl;
        break;
    case 200:
        cout << "Price: R" << MODEL_200_Price << endl;
        cout << "Size: " << MODEL_200_Size << endl;
        break;
    case 300:
        cout << "Price: R" << MODEL_300_Price << endl;
        cout << "Size: " << MODEL_300_Price << endl;
        break;
    }
}