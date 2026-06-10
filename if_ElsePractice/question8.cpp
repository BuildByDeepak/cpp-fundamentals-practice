#include<iostream>
using namespace std;

int main () {
    // Input three numbers and print the largest among them.

    int number_1, number_2, number_3;

    cout << "Enter Three Numbers => " << endl;
    cin >> number_1 >> number_2 >> number_3;

    if (number_1 > number_2 && number_1 > number_3){
        cout << "The largest Nummber is " << number_1;
    } else if (number_2 > number_1 && number_2 > number_3){
        cout << "The largest Nummber is " << number_2;
    } else {
        cout << "The Largest Number is " << number_3;
    }

    return 0;
}