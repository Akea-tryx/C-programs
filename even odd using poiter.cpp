#include <iostream>
using namespace std;

int main() {
    int num;
    int *p = &num;

    cout << "Enter a number: ";
    cin >> *p;

    if (*p % 2 == 0)
        cout << *p << " is Even" << endl;
    else
        cout << *p << " is Odd" << endl;

    return 0;
}
