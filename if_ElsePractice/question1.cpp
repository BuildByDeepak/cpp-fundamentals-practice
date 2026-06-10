#include <iostream>
using namespace std;

int main (){

    // Input a number and check whether it is positive or negative
    
    int number;

    cout << "Enter the number to Know it is Postive or Negative => ";
    cin >> number;

    if(number >= 0) {
        cout << "You have Entered " << number << ". It is Postive number." << endl;
    } else {
        cout << "You have Entered " << number << ". It is Negative number." << endl;
    }

    return 0;
}