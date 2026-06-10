#include <iostream>
using namespace std;

int main () {

    // Input a number and check whether it is even or odd.
    int number;

    cout << "Enter the number to Know EVEN or ODD => ";
    cin >> number;

    if (number % 2 == 0) {
        cout << "You have Entered " << number << ". It is Evan number. " << endl;
    } else {
        cout << "You have Entered " << number << ". It is ODD number. " << endl;
    }

    return 0;
}