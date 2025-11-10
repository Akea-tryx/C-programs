#include <iostream>
using namespace std;

int main() {
    int num;
    int *p = &num;

    cout << "Enter a number: ";
    cin >> *p;

    cout << "Cube = " << (*p) * (*p) * (*p) << endl;
    return 0;
}
