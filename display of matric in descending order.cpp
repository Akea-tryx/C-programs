#include <iostream>
using namespace std;

int main() {
    int mat[3][3], arr[9], k = 0;

    cout << "Enter 9 elements:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> mat[i][j];

    // Flatten matrix into 1D array
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            arr[k++] = mat[i][j];

    // Sort descending (simple bubble sort)
    for (int i = 0; i < 9; i++)
        for (int j = i + 1; j < 9; j++)
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }

    cout << "Matrix elements in descending order:\n";
    for (int i = 0; i < 9; i++)
        cout << arr[i] << " ";

    cout << endl;
    return 0;
}
