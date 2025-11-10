// area_calculator.cpp
// Use switch to calculate area based on user choice
#include <iostream>
using namespace std;

int main() {
    int choice;
    float area;

    cout << "Choose shape to find area:\n";
    cout << "1. Circle\n2. Triangle\n3. Rectangle\n";
    cout << "Enter choice (1-3): ";
    cin >> choice;

    switch (choice) {
        case 1: {
            float r;
            cout << "Enter radius: ";
            cin >> r;
            area = 3.14159 * r * r;
            cout << "Area of circle = " << area << endl;
            break;
        }
        case 2: {
            float b, h;
            cout << "Enter base and height: ";
            cin >> b >> h;
            area = 0.5 * b * h;
            cout << "Area of triangle = " << area << endl;
            break;
        }
        case 3: {
            float l, w;
            cout << "Enter length and width: ";
            cin >> l >> w;
            area = l * w;
            cout << "Area of rectangle = " << area << endl;
            break;
        }
        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}
