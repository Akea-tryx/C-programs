// prime_check.cpp
// Accept a number and check if it is prime using do-while
#include <iostream>
using namespace std;

int main() {
    int num, i = 2, flag = 0;

    cout << "Enter a number: ";
    cin >> num;

    if (num <= 1)
        cout << "Not a prime number" << endl;
    else {
        do {
            if (num % i == 0) {
                flag = 1;
                break;
            }
            i++;
        } while (i <= num / 2);

        if (flag == 0)
            cout << "Prime number" << endl;
        else
            cout << "Not a prime number" << endl;
    }

    return 0;
}
