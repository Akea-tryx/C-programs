#include <iostream>
using namespace std;

int main() {
    int mat[3][3], mainSum = 0, secSum = 0;

    cout << "Enter 9 elements:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> mat[i][j];

    for (int i = 0; i < 3; i++) {
        mainSum += mat[i][i];
        secSum += mat[i][2 - i];
    }

    cout << "Main diagonal sum = " << mainSum << endl;
    cout << "Secondary diagonal sum = " << secSum << endl;

    return 0;
}
