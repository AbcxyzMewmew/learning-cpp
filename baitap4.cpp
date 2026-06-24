#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    string name;
    double price;
    int quantity;

public:
    // 1. Default constructor
    Product() {
        name = "Unknown";
        price = 0;
        quantity = 0;
        cout << "[Default] Product created: " << name << "\n";
    }

    // 2. Constructor nhan name + price, quantity mac dinh = 1
    Product(string n, double p) {
        name = n;
        price = p;
        quantity = 1;
        cout << "[2 tham so] Product created: " << n << "\n";
    }

    // 3. Constructor day du 3 tham so
    Product(string n, double p, int q) {
        name = n;
        price = p;
        quantity = q;
        cout << "[3 tham so] Product created: " << n << "\n";
    }

    double totalValue() const {
        return price * quantity;
    }

    void display() const {
        cout << "Ten: " << name 
             << " | Gia: " << price 
             << " | SL: " << quantity 
             << " | Tong gia tri: " << totalValue() << "\n";
    }
};

int main() {
    cout << "=== Tao 3 doi tuong bang 3 constructor khac nhau ===\n";

    Product p1;                          // Default constructor
    Product p2("Ao thun", 150000);       // 2 tham so, quantity = 1
    Product p3("Quan jean", 350000, 5);  // Day du 3 tham so

    cout << "\n=== Thong tin san pham ===\n";
    p1.display();
    p2.display();
    p3.display();

    return 0;
}