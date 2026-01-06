#include <iostream>
#include <string>
 using namespace std;


int main(){
    int drink; 
    //drink menu and prices
     std::string drink1 = "Strawberry daiquri";
     std::string drink2 = "Martini";
     std::string drink3 = "Coke & rum";
     std::string drink4= "Gin and tonic";
    
    //prices
    const double drink1_price= 70.00;
    const double drink2_price = 120.00;
    const double drink3_price = 88.00;
    const double drink4_price = 150.00;

    double age;
    cout << "Enter age" << endl;
    cin >> age;


    if(age <25){
    cout << "Go home" << endl;
    }
    else if (age >= 25 ){
        cout << "What would you like to drink?" << endl;
        cout << "Pick a number 1-4" << endl;
        cin >> drink;
        // display drink menu and price

        switch (drink)
        {
        case 1:
            /* code */
            cout << "You ordered a " << drink1 <<endl;
            cout << " Price:R " << drink1_price << endl;
            break;
            case 2:
            cout << "You ordered a " << drink2 <<endl;
            cout << " Price:R " << drink2_price << endl;
            break;
            case 3:
            cout << "You ordered a " << drink3 <<endl;
            cout << " Price:R " << drink3_price << endl;
            break;
            case 4:
            cout << "You ordered a " << drink4 <<endl;
            cout << " Price:R " << drink4_price << endl;
            break;
        }

    }

    //
} 