// odd_or_even.cpp
// Read an integer and print whether it is odd or even
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter an integer: ";
    cin >> n;

    // using only if-else
    if (n % 2 == 0)
        cout << n << " is even" << endl;
    else
        cout << n << " is odd" << endl;

    return 0;
}
