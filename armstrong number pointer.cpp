#include <iostream>
using namespace std;

int main() {
    int num, sum = 0, temp, digit;
    int *p = &num, *s = &sum, *d = &digit;

    cout << "Enter a number: ";
    cin >> *p;
    temp = *p;

    while (*p != 0) {
        *d = *p % 10;
        *s += (*d) * (*d) * (*d);
        *p /= 10;
    }

    if (*s == temp)
        cout << "Armstrong number" << endl;
    else
        cout << "Not an Armstrong number" << endl;

    return 0;
}
