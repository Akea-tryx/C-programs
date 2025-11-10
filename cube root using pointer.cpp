#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float num;
    float *p = &num;

    cout << "Enter a number: ";
    cin >> *p;

    cout << "Cube root = " << cbrt(*p) << endl;
    return 0;
}
