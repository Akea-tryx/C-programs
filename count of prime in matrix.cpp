#include <iostream>
using namespace std;

int main() {
    int mat[3][3], primeCount = 0;

    cout << "Enter 9 elements:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> mat[i][j];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            int n = mat[i][j];
            int flag = 0;

            if (n > 1) {
                for (int k = 2; k <= n / 2; k++) {
                    if (n % k == 0) {
                        flag = 1;
                        break;
                    }
                }
                if (flag == 0)
                    primeCount++;
            }
        }
    }

    cout << "Total prime numbers = " << primeCount << endl;
    return 0;
}
