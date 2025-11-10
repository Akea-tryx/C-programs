#include <iostream>
using namespace std;

class Number {
    int value;

public:
    void setValue(int value) {
        this->value = value; // using 'this' pointer to differentiate
    }

    void display() {
        cout << "Value = " << this->value << endl;
    }

    // Unary operator overloading
    Number operator++() {
        this->value++;
        return *this;
    }

    // Binary operator overloading
    Number operator+(Number obj) {
        Number temp;
        temp.value = this->value + obj.value;
        return temp;
    }

    bool operator==(Number obj) {
        return this->value == obj.value;
    }
};

int main() {
    Number n1, n2, n3;

    n1.setValue(10);
    n2.setValue(20);

    cout << "Before increment: ";
    n1.display();

    ++n1; // using overloaded ++
    cout << "After increment: ";
    n1.display();

    n3 = n1 + n2;
    cout << "Sum of objects: ";
    n3.display();

    if (n1 == n2)
        cout << "Objects are equal" << endl;
    else
        cout << "Objects are not equal" << endl;

    return 0;
}
