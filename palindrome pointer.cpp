#include <iostream>
using namespace std;

int main() {
    int num, rev = 0, digit, temp;
    int *p = &num, *r = &rev, *d = &digit;

    cout << "Enter a number: ";
    cin >> *p;
    temp = *p;

    while (*p != 0) {
        *d = *p % 10;
        *r = *r * 10 + *d;
        *p /= 10;
    }

    if (temp == *r)
        cout << "Palindrome number" << endl;
    else
        cout << "Not a palindrome" << endl;

    return 0;
}
