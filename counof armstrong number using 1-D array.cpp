// array_count_armstrong.cpp
// Take 10 numbers and count Armstrong numbers using 1-D array
#include <iostream>
using namespace std;

int main() {
    int arr[10], armCount = 0;

    cout << "Enter 10 numbers:\n";
    for (int i = 0; i < 10; i++)
        cin >> arr[i];

    for (int i = 0; i < 10; i++) {
        int n = arr[i], original = n, sum = 0;

        while (n != 0) {
            int digit = n % 10;
            sum += digit * digit * digit;
            n /= 10;
        }

        if (sum == original)
            armCount++;
    }

    cout << "Total Armstrong numbers = " << armCount << endl;
    return 0;
}
