// min_of_10.cpp
// Accept 10 numbers and find the minimum using do-while
#include <iostream>
using namespace std;

int main() {
    int num, count = 1, min;

    cout << "Enter number 1: ";
    cin >> num;
    min = num;

    count++;

    do {
        cout << "Enter number " << count << ": ";
        cin >> num;

        if (num < min)
            min = num;

        count++;
    } while (count <= 10);

    cout << "Minimum number = " << min << endl;
    return 0;
}
