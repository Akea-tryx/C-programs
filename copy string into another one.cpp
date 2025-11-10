#include <iostream>
using namespace std;

int main() {
    char src[100], dest[100];
    cout << "Enter source string: ";
    cin.getline(src, 100);

    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';

    cout << "Copied string: " << dest << endl;
    return 0;
}
