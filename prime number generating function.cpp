#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n <= 1)
        return false;
    for (int i = 2; i <= n / 2; i++)
        if (n % i == 0)
            return false;
    return true;
}

void generatePrimes(int limit) {
    cout << "Prime numbers up to " << limit << ": ";
    for (int i = 2; i <= limit; i++)
        if (isPrime(i))
            cout << i << " ";
    cout << endl;
}

int main() {
    int n;
    cout << "Enter limit: ";
    cin >> n;
    generatePrimes(n);
    return 0;
}
