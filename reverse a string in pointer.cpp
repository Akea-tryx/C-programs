#include <iostream>
using namespace std;

int main() {
    char str[200];
    char *p = str;
    int len = 0;

    cout << "Enter a string: ";
    cin.getline(str, 200);

    while (*(p + len) != '\0')
        len++;

    cout << "Reversed string: ";
    for (int i = len - 1; i >= 0; i--)
        cout << *(p + i);
    cout << endl;

    return 0;
}
