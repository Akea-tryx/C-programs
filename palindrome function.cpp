#include <iostream>
using namespace std;

bool isPalindrome(int n) {
    int orig = n, rev = 0, digit;
    while (n != 0) {
        digit = n % 10;
        rev = rev * 10 + digit;
        n /= 10;
    }
    return orig == rev;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (isPalindrome(num))
        cout << "Palindrome number" << endl;
    else
        cout << "Not a palindrome" << endl;

    return 0;
}
