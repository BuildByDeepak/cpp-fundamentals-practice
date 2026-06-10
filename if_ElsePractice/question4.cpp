#include <iostream>
using namespace std;

int main () {

    // Input age and check if a person is eligible to vote (18 or above).
    
    int age;

    cout << "Enter Your Age to know you are eligible to Vote or not => ";
    cin >> age;

    if (age >= 18) {
        cout << "Congratulation's!!! You are eligible to Vote your favourite Party.";
    } else {
        cout << "I am sorry, You are Not eligible to Vote.";
    }

    return 0;
}