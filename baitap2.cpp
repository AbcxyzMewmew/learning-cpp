#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string ownerName;
    double balance;
    int accountId;

public:
    // Constructor
    BankAccount(int id, string name, double initialBalance) {
        accountId = id;
        ownerName = name;
        balance = (initialBalance >= 0) ? initialBalance : 0;
    }

    // Getters
    int getAccountId() const { return accountId; }
    string getOwnerName() const { return ownerName; }
    double getBalance() const { return balance; }

    // Nạp tiền
    void deposit(double amount) {
        if (amount <= 0) {
            cout << "[Loi] So tien nap phai lon hon 0. Thao tac bi huy.\n";
            return;
        }
        balance += amount;
        cout << "[OK] Nap " << amount << " thanh cong. So du hien tai: " << balance << "\n";
    }

    // Rút tiền
    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "[Loi] So tien rut phai lon hon 0. Thao tac bi huy.\n";
            return;
        }
        if (amount > balance) {
            cout << "[Loi] So du khong du (can: " << amount
                 << ", hien co: " << balance << "). Thao tac bi huy.\n";
            return;
        }
        balance -= amount;
        cout << "[OK] Rut " << amount << " thanh cong. So du hien tai: " << balance << "\n";
    }

    // Hiển thị thông tin tài khoản
    void display() const {
        cout << "================================\n";
        cout << "Ma TK  : " << accountId  << "\n";
        cout << "Chu TK : " << ownerName  << "\n";
        cout << "So du  : " << balance    << "\n";
        cout << "================================\n";
    }
};

int main() {
    BankAccount acc(1001, "Nguyen Van Bao", 500.0);

    cout << "=== Thong tin ban dau ===\n";
    acc.display();

    cout << "\n=== Nap tien hop le: +200 ===\n";
    acc.deposit(200);

    cout << "\n=== Rut tien hop le: -100 ===\n";
    acc.withdraw(100);

    cout << "\n=== Rut qua so du: -700 ===\n";
    acc.withdraw(700);

    cout << "\n=== Nap so am: -50 ===\n";
    acc.deposit(-50);

    cout << "\n=== Rut so am: -30 ===\n";
    acc.withdraw(-30);

    cout << "\n=== Thong tin sau tat ca thao tac ===\n";
    acc.display();

    return 0;
}