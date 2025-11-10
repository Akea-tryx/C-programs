// array_count_perfect.cpp
// Take 10 numbers and count how many are perfect numbers using 1-D array
#include <iostream>
using namespace std;

int main() {
    int arr[10], count = 0;

    cout << "Enter 10 numbers:\n";
    for (int i = 0; i < 10; i++)
        cin >> arr[i];

    for (int i = 0; i < 10; i++) {
        int sum = 0;
        for (int j = 1; j < arr[i]; j++) {
            if (arr[i] % j == 0)
                sum += j;
        }
        if (sum == arr[i])
            count++;
    }

    cout << "Total perfect numbers = " << count << endl;
    return 0;
}
