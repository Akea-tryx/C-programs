// choice_operation.cpp
// Perform operations based on user choice using if-else ladder
#include <iostream>
using namespace std;

int main() {
    int a, b, choice;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "\nChoose an operation:\n";
    cout << "1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1)
        cout << "Sum = " << (a + b) << endl;
    else if (choice == 2)
        cout << "Difference = " << (a - b) << endl;
    else if (choice == 3)
        cout << "Product = " << (a * b) << endl;
    else if (choice == 4) {
        if (b != 0)
            cout << "Quotient = " << (a / b) << endl;
        else
            cout << "Division by zero not allowed!" << endl;
    }
    else
        cout << "Invalid choice!" << endl;

    return 0;
}
