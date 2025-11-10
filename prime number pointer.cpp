#include <iostream>
using namespace std;

int main() {
    int num, flag = 0;
    int *p = &num;

    cout << "Enter a number: ";
    cin >> *p;

    if (*p <= 1)
        cout << "Not a prime number" << endl;
    else {
        for (int i = 2; i <= *p / 2; i++) {
            if (*p % i == 0) {
                flag = 1;
                break;
            }
        }

        if (flag == 0)
            cout << "Prime number" << endl;
        else
            cout << "Not a prime number" << endl;
    }

    return 0;
}
