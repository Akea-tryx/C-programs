// two_digit_check.cpp
// Check if a number has two digits using nested if
#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (num >= 10) {
        if (num <= 99)
            cout << num << " is a two-digit number." << endl;
        else
            cout << num << " is greater than two digits." << endl;
    } 
    else if (num <= -10) {
        if (num >= -99)
            cout << num << " is a two-digit negative number." << endl;
        else
            cout << num << " is less than two digits." << endl;
    } 
    else
        cout << num << " is not a two-digit number." << endl;

    return 0;
}

