#include <iostream>
using namespace std;

int main() {
    int num, fact = 1;
    int *p = &num;

    cout << "Enter a number: ";
    cin >> *p;

    for (int i = 1; i <= *p; i++)
        fact *= i;

    cout << "Factorial = " << fact << endl;
    return 0;
}
