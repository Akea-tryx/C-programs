#include <iostream>
using namespace std;

int main() {
    int mat[3][3], sum = 0;

    cout << "Enter 9 elements for 3x3 matrix:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            cin >> mat[i][j];
            sum += mat[i][j];
        }

    cout << "Sum of all elements = " << sum << endl;
    return 0;
}
