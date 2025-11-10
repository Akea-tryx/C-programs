// max_of_two.cpp
// Read two numbers and print the maximum using only if-else (no functions)
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    if (a > b)
        cout << "Maximum is: " << a << endl;
    else if (b > a)
        cout << "Maximum is: " << b << endl;
    else
        cout << "Both numbers are equal: " << a << endl;

    return 0;
}
