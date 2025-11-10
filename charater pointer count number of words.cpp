#include <iostream>
using namespace std;

int main() {
    char str[200];
    char *p = str;
    int words = 0;
    bool inWord = false;

    cout << "Enter a string: ";
    cin.getline(str, 200);

    while (*p != '\0') {
        if (*p == ' ' || *p == '\t')
            inWord = false;
        else if (!inWord) {
            inWord = true;
            words++;
        }
        p++;
    }

    cout << "Total words = " << words << endl;
    return 0;
}
