#include<iostream>
using namespace std;

int main (){

    // Input marks and print grade

    int marks;

    cout << "Enter your marks => ";
    cin >> marks;

    if (marks >= 90 && marks <= 100){
        cout << "Your Grade is A";
    } else if (marks >= 80 && marks <= 89){
        cout << "Your Grade is B";
    } else if (marks >= 70 && marks <= 79){
        cout << "Your Grade is c";
    } else if (marks >= 60 && marks <= 69){
        cout << "Your Grade is D";
    } else if (marks < 60){
        cout << "Your are fail";
    } else {
        cout << "Invaid Makrs Entered, Try Again After some Time.";
    }

    return 0;

}