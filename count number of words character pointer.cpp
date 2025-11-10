#include <iostream>
using namespace std;

int main() {
    char str[200];
    char *p = str;
    int count = 0;

    cout << "Enter a string: ";
    cin.getline(str, 200);

    while (*p != '\0') {
        count++;
        p++;
    }

    cout << "Total characters = " << count << endl;
    return 0;
}
