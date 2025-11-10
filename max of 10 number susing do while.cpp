// max_of_10.cpp
// Accept 10 numbers and find the maximum using do-while
#include <iostream>
using namespace std;

int main() {
    int num, count = 1, max;

    cout << "Enter number 1: ";
    cin >> num;
    max = num;

    count++;

    do {
        cout << "Enter number " << count << ": ";
        cin >> num;

        if (num > max)
            max = num;

        count++;
    } while (count <= 10);

    cout << "Maximum number = " << max << endl;
    return 0;
}
