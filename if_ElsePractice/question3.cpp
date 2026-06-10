#include <iostream>
using namespace std;

int main () {

    // Input two numbers and print the larger number.

    int number_1, number_2;

    cout << "Enter two Numbers to Know which one is Largest number >> ";
    cin >> number_1 >> number_2;

    if (number_1 < number_2) {
        cout << number_2 << " is Larger Number.";
    } else if (number_1 > number_2) {
        cout << number_1 << " is larger Number.";
    } else {
        cout << "Both the Number are same.";
    }

    return 0;
}