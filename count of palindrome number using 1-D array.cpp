// array_count_palindrome.cpp
// Take 10 numbers and count palindrome numbers using 1-D array
#include <iostream>
using namespace std;

int main() {
    int arr[10], palCount = 0;

    cout << "Enter 10 numbers:\n";
    for (int i = 0; i < 10; i++)
        cin >> arr[i];

    for (int i = 0; i < 10; i++) {
        int n = arr[i], reversed = 0, original = n;

        while (n != 0) {
            int digit = n % 10;
            reversed = reversed * 10 + digit;
            n /= 10;
        }

        if (reversed == original)
            palCount++;
    }

    cout << "Total palindrome numbers = " << palCount << endl;
    return 0;
}
