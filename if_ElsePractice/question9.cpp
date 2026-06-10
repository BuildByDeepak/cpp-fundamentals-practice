#include<iostream>
using namespace std;

int main (){

    // Input salary and determine tax category.

    int salary;

    cin >> salary;

    if (salary < 0){
        cout << "Invalid Salary Enetered";
    } else if (salary < 300000){
        cout << "No Tax";
    } else if (salary <= 700000){
        cout << "10% Tax";
    } else {
        cout << "20% Tax";
    }


    return 0;
}