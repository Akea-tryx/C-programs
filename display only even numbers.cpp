// even_numbers_do_while.cpp
// Accept 10 numbers and display only even ones using do-while
#include <iostream>
using namespace std;

int main() {
    int num, count = 1;

    do {
        cout << "Enter number " << count << ": ";
        cin >> num;

        if (num % 2 == 0)
            cout << num << " is even" << endl;

        count++;
    } while (count <= 10);

    return 0;
}
