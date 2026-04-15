#include <iostream>
using namespace std;

class PaymentMethod {
public:
    virtual void processPayment(double amount) = 0;
    virtual ~PaymentMethod() {}
};

class CreditCard : public PaymentMethod {
    string cardNumber;

public:
    CreditCard(string c) {
        cardNumber = c;
    }

    void processPayment(double amount) override {
        if (cardNumber.length() == 16) {
            cout << "Credit Card Payment of " << amount << " Successful" << endl;
        } else {
            cout << "Credit Card Payment Failed" << endl;
        }
    }
};

class DigitalWallet : public PaymentMethod {
    double balance;

public:
    DigitalWallet(double b) {
        balance = b;
    }

    void processPayment(double amount) override {
        if (balance >= amount) {
            balance -= amount;
            cout << "Wallet Payment of " << amount << " Successful" << endl;
        } else {
            cout << "Wallet Payment Failed: Insufficient Balance" << endl;
        }
    }
};

int main() {
    CreditCard c1("1234567812345678");
    DigitalWallet w1(500);

    PaymentMethod* p;

    p = &c1;
    p->processPayment(200);

    p = &w1;
    p->processPayment(300);

    p->processPayment(400);

    return 0;
}
