// array_print_5.cpp
// Take 5 numbers from the user and display them using a 1-D array
#include <iostream>
using namespace std;

int main() {
    int arr[5];

    cout << "Enter 5 numbers:\n";
    for (int i = 0; i < 5; i++)
        cin >> arr[i];

    cout << "You entered: ";
    for (int i = 0; i < 5; i++)
        cout << arr[i] << " ";

    cout << endl;
    return 0;
}

