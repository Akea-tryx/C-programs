// factorial_for.cpp
// Accept 10 numbers and display factorial of each using for loop
#include <iostream>
using namespace std;

int main() {
    int num;

    for (int i = 1; i <= 10; i++) {
        cout << "Enter number " << i << ": ";
        cin >> num;

        int fact = 1;
        for (int j = 1; j <= num; j++)
            fact *= j;

        cout << "Factorial of " << num << " = " << fact << endl;
    }

    return 0;
}
