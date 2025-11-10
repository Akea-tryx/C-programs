// odd_numbers_while.cpp
// Print odd numbers from 1 to 20 using while loop
#include <iostream>
using namespace std;

int main() {
    int i = 1;

    while (i <= 20) {
        if (i % 2 != 0)
            cout << i << " ";
        i++;
    }

    cout << endl;
    return 0;
}
