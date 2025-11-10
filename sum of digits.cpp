// sum_of_digits.cpp
// Accept three numbers and display the sum of their digits using nested if
#include <iostream>
using namespace std;

int main() {
    int a, b, c, sum = 0;
    cout << "Enter three single-digit numbers: ";
    cin >> a >> b >> c;

    if (a >= 0) {
        if (b >= 0) {
            if (c >= 0)
                sum = a + b + c;
        }
    }

    cout << "Sum of digits = " << sum << endl;
    return 0;
}
