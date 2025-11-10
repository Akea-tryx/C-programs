#include <iostream>
using namespace std;

int main() {
    int mat[3][3], pos = 0, neg = 0;

    cout << "Enter 9 elements:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            cin >> mat[i][j];
            if (mat[i][j] > 0) pos++;
            else if (mat[i][j] < 0) neg++;
        }

    cout << "Positive numbers: " << pos << endl;
    cout << "Negative numbers: " << neg << endl;
    return 0;
}
