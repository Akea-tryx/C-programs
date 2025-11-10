// max_of_four.cpp
// Read four numbers and find the maximum using only if-else (no arrays)
#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;
    cout << "Enter four numbers separated by spaces: ";
    cin >> a >> b >> c >> d;

    int max = a; // start assuming a is max

    if (b > max)
        max = b;
    if (c > max)
        max = c;
    if (d > max)
        max = d;

    cout << "Maximum of the four numbers is: " << max << endl;
    return 0;
}