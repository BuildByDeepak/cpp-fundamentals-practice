#include<iostream>
using namespace std;

int main () {
    // Input a number and determine: Positive, Negative, Zero

    int number;

    cout << "Enter number => ";
    cin >> number;

    if (number < 0){
        cout << "You Entered " << number << " and It is Negative number.";
    } else if (number > 0){
        cout << "You Entered " << number << " and It is Postive number.";
    } else {
        cout << "You Entered " << number;
    }
    return 0;
}