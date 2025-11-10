// count_signs.cpp
// Accept 10 numbers and count positives, negatives, and zeros using do-while
#include <iostream>
using namespace std;

int main() {
    int num, count = 1;
    int pos = 0, neg = 0, zero = 0;

    do {
        cout << "Enter number " << count << ": ";
        cin >> num;

        if (num > 0)
            pos++;
        else if (num < 0)
            neg++;
        else
            zero++;

        count++;
    } while (count <= 10);

    cout << "Positive: " << pos << endl;
    cout << "Negative: " << neg << endl;
    cout << "Zero: " << zero << endl;

    return 0;
}
