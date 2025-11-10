#include <iostream>
using namespace std;

int main() {
    int n, a = 0, b = 1, c;
    int *p1 = &a, *p2 = &b, *p3 = &c;

    cout << "Enter number of terms: ";
    cin >> n;

    cout << "Fibonacci Series: ";
    for (int i = 1; i <= n; i++) {
        cout << *p1 << " ";
        *p3 = *p1 + *p2;
        *p1 = *p2;
        *p2 = *p3;
    }

    cout << endl;
    return 0;
}
