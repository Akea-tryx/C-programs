#include <iostream>
using namespace std;

int main() {
    int arr[5], *p = arr;
    int max, min;

    cout << "Enter 5 numbers: ";
    for (int i = 0; i < 5; i++)
        cin >> *(p + i);

    max = min = *p;

    for (int i = 1; i < 5; i++) {
        if (*(p + i) > max)
            max = *(p + i);
        if (*(p + i) < min)
            min = *(p + i);
    }

    cout << "Maximum = " << max << endl;
    cout << "Minimum = " << min << endl;
    return 0;
}
