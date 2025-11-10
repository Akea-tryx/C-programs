// first_even_for.cpp
// Accept 10 numbers and display the first even number using for loop
#include <iostream>
using namespace std;

int main() {
    int num, firstEven = 0;

    for (int i = 1; i <= 10; i++) {
        cout << "Enter number " << i << ": ";
        cin >> num;

        if (num % 2 == 0) {
            firstEven = num;
            break; // stop once first even is found
        }
    }

    if (firstEven != 0)
        cout << "First even number entered = " << firstEven << endl;
    else
        cout << "No even number entered." << endl;

    return 0;
}
