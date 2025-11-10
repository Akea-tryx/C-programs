// armstrong_check.cpp
// Accept a number and check if it is Armstrong using do-while
#include <iostream>
using namespace std;

int main() {
    int num, original, digit, sum = 0;

    cout << "Enter a number: ";
    cin >> num;
    original = num;

    do {
        digit = num % 10;
        sum += (digit * digit * digit);
        num /= 10;
    } while (num != 0);

    if (sum == original)
        cout << "Armstrong number" << endl;
    else
        cout << "Not an Armstrong number" << endl;

    return 0;
}
