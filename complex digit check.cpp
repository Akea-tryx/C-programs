// complex_digit_check.cpp
// Check if number is 4-digit, compare digit sums, and verify sum properties using nested if
#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (num >= 1000 && num <= 9999) {
        int a = num / 1000;
        int b = (num / 100) % 10;
        int c = (num / 10) % 10;
        int d = num % 10;

        int sum1 = a + b;
        int sum2 = c + d;
        int totalSum = a + b + c + d;

        if (sum1 > sum2)
            cout << "Sum of first two digits (" << sum1 << ") is greater than last two (" << sum2 << ")." << endl;
        else
            cout << "Sum of last two digits (" << sum2 << ") is greater or equal." << endl;

        if (totalSum % 2 == 0) {
            if (totalSum < 10)
                cout << "Sum of all digits is even and single-digit." << endl;
            else
                cout << "Sum of all digits is even but not single-digit." << endl;
        } 
        else
            cout << "Sum of all digits is odd." << endl;
    } 
    else
        cout << "Not a 4-digit number!" << endl;

    return 0;
}