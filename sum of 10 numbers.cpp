// sum_of_10_numbers.cpp
// Accept 10 numbers from user and find total sum using while loop
#include <iostream>
using namespace std;

int main() {
    int count = 1;
    int num, sum = 0;

    while (count <= 10) {
        cout << "Enter number " << count << ": ";
        cin >> num;
        sum += num;
        count++;
    }

    cout << "Sum of all numbers = " << sum << endl;
    return 0;
}
