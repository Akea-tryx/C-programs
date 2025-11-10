#include <iostream>
using namespace std;

int main() {
    char src[200], dest[200];
    char *p1 = src, *p2 = dest;

    cout << "Enter source string: ";
    cin.getline(src, 200);

    while (*p1 != '\0') {
        *p2 = *p1;
        p1++;
        p2++;
    }
    *p2 = '\0';

    cout << "Copied string: " << dest << endl;
    return 0;
}
