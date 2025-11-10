#include <iostream>
using namespace std;

int main() {
    int mat[3][3], count = 0;

    cout << "Enter 9 elements:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> mat[i][j];

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            int n = mat[i][j], rev = 0, orig = n;
            while (n != 0) {
                int d = n % 10;
                rev = rev * 10 + d;
                n /= 10;
            }
            if (rev == orig)
                count++;
        }

    cout << "Palindrome numbers in matrix = " << count << endl;
    return 0;
}
