#include <iostream>
using namespace std;

int main() {
    char str[200];
    int words = 0;
    bool inWord = false;

    cout << "Enter a sentence: ";
    cin.getline(str, 200);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\t')
            inWord = false;
        else if (!inWord) {
            inWord = true;
            words++;
        }
    }

    cout << "Total words = " << words << endl;
    return 0;
}
