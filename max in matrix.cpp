#include <iostream>
using namespace std;

int main() {
    int mat[3][3];
    cout << "Enter 9 elements:\n";

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> mat[i][j];

    int max = mat[0][0];

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (mat[i][j] > max)
                max = mat[i][j];

    cout << "Maximum element = " << max << endl;
    return 0;
}
