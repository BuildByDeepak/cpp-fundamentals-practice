#include <iostream>
using namespace std;

int main (){

    //Input a character and check whether it is an uppercase letter or not.
    
    char alphabet = 'D';

    if (alphabet >= 'A' && alphabet <= 'Z') {
        cout << " character You have entered is in Uppercase. ";
    } else {
        cout << " character You have entered is in lowercase. ";
    }

    return 0;
}