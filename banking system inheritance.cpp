#include <iostream>
using namespace std;

class Account {
protected:
    string name;
    int accNo;
public:
    void getAccount() {
        cout << "Enter Account Holder Name: ";
        cin >> name;
        cout << "Enter Account Number: ";
        cin >> accNo;
    }
    void showAccount() {
        cout << "Name: " << name << "\nAccount No: " << accNo << endl;
    }
};

class Savings : public Account {
protected:
    float balance;
public:
    void getBalance() {
        cout << "Enter Balance: ";
        cin >> balance;
    }
    void showBalance() {
        cout << "Balance: " << balance << endl;
    }
};

class Interest : public Savings {
public:
    void calculateInterest() {
        float interest = balance * 0.05;
        cout << "Interest (5%) = " << interest << endl;
        cout << "Total Amount = " << balance + interest << endl;
    }
};

int main() {
    Interest acc;
    acc.getAccount();
    acc.getBalance();
    cout << "\n--- Account Details ---\n";
    acc.showAccount();
    acc.showBalance();
    acc.calculateInterest();
    return 0;
}
