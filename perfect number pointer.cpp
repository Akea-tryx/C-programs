#include <iostream>
using namespace std;

int main() {
    int num, sum = 0;
    int *p = &num, *s = &sum;

    cout << "Enter a number: ";
    cin >> *p;

    for (int i = 1; i < *p; i++) {
        if (*p % i == 0)
            *s += i;
    }

    if (*s == *p)
        cout << "Perfect number" << endl;
    else
        cout << "Not a perfect number" << endl;

    return 0;
}
