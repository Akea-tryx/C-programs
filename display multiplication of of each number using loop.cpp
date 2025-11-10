// table_for.cpp
// Accept 10 numbers and display multiplication table for each using for loop
#include <iostream>
using namespace std;

int main() {
    int num;

    for (int i = 1; i <= 10; i++) {
        cout << "\nEnter number " << i << ": ";
        cin >> num;

        cout << "Table of " << num << ":\n";
        for (int j = 1; j <= 10; j++)
            cout << num << " x " << j << " = " << num * j << endl;
    }

    return 0;
}
