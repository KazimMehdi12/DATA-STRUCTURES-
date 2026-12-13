#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount() {
        balance = 0.0;
    }

    BankAccount(double b) {
        balance = b;
    }

    BankAccount(const BankAccount& other) {
        balance = other.balance;
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
        }
        else {
            cout << "Insufficient balance" << endl;
        }
    }

    void display() {
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount a1;
    cout << "Account1: ";
    a1.display();

    BankAccount a2(1000.0);
    cout << "Account2: ";
    a2.display();

    BankAccount a3(a2);
    a3.withdraw(200.0);
    cout << "Account3 after withdrawing 200: ";
    a3.display();

    cout << "Account2 should remain $1000: ";
    a2.display();
}
