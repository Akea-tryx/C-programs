// array_count_prime.cpp
// Take 10 numbers and count how many are prime using 1-D array
#include <iostream>
using namespace std;

int main() {
    int arr[10], primeCount = 0;

    cout << "Enter 10 numbers:\n";
    for (int i = 0; i < 10; i++)
        cin >> arr[i];

    for (int i = 0; i < 10; i++) {
        int n = arr[i], j = 2, flag = 0;

        if (n > 1) {
            while (j <= n / 2) {
                if (n % j == 0) {
                    flag = 1;
                    break;
                }
                j++;
            }
            if (flag == 0)
                primeCount++;
        }
    }

    cout << "Total prime numbers = " << primeCount << endl;
    return 0;
}
