#include <iostream>
using namespace std;

int main() {
    int num, count = 0;
    int *p = &num;

    cout << "Enter a number: ";
    cin >> *p;

    for (int i = 1; i <= *p; i++) {
        if (*p % i == 0)
            count++;
    }

    if (count > 2)
        cout << *p << " is a Composite number" << endl;
    else
        cout << *p << " is not a Composite number" << endl;

    return 0;
}
