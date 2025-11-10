// min_of_three.cpp
// Find the smallest of 3 numbers using only if-else ladder
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    if (a < b && a < c)
        cout << "Smallest number is: " << a << endl;
    else if (b < a && b < c)
        cout << "Smallest number is: " << b << endl;
    else if (c < a && c < b)
        cout << "Smallest number is: " << c << endl;
    else
        cout << "Two or more numbers are equal and smallest." << endl;

    return 0;
}
