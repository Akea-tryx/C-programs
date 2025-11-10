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
            int n = mat[i][j], original = n, sum = 0;
            while (n != 0) {
                int d = n % 10;
                sum += d * d * d;
                n /= 10;
            }
            if (sum == original)
                count++;
        }

    cout << "Armstrong numbers in matrix = " << count << endl;
    return 0;
}
