// palindrome_check.cpp
// Accept a number and check if it is palindrome using do-while
#include <iostream>
using namespace std;

int main() {
    int num, original, reversed = 0, digit;

    cout << "Enter a number: ";
    cin >> num;

    original = num;

    do {
        digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    } while (num != 0);

    if (original == reversed)
        cout << "Palindrome number" << endl;
    else
        cout << "Not a palindrome" << endl;

    return 0;
}
