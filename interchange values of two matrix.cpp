#include <iostream>
using namespace std;

int main() {
    int A[3][3], B[3][3], temp;

    cout << "Enter elements for Matrix A:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> A[i][j];

    cout << "Enter elements for Matrix B:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> B[i][j];

    // Interchange
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            temp = A[i][j];
            A[i][j] = B[i][j];
            B[i][j] = temp;
        }

    cout << "\nAfter interchange:\nMatrix A:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++)
            cout << A[i][j] << " ";
        cout << endl;
    }

    cout << "\nMatrix B:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++)
            cout << B[i][j] << " ";
        cout << endl;
    }

    return 0;
}
