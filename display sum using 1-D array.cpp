// array_sum_10.cpp
// Take 10 numbers from the user and display their sum using 1-D array
#include <iostream>
using namespace std;

int main() {
    int arr[10], sum = 0;

    cout << "Enter 10 numbers:\n";
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    cout << "Sum of all elements = " << sum << endl;
    return 0;
}
