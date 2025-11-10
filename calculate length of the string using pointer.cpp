#include <iostream>
using namespace std;

int main() {
    char str[200];
    char *p = str;
    int len = 0;

    cout << "Enter a string: ";
    cin.getline(str, 200);

    while (*p != '\0') {
        len++;
        p++;
    }

    cout << "Length of string = " << len << endl;
    return 0;
}
