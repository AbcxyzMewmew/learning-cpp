#include <iostream>
using namespace std;

class Counter {
private:
    static int totalCount;  
    int id;                  

public:
    // Constructor
    Counter() {
        totalCount++;
        id = totalCount;
        cout << "[+] Counter created, id = " << id 
             << ", totalCount = " << totalCount << "\n";
    }

    // Destructor
    ~Counter() {
        cout << "[-] Counter destroyed, id = " << id 
             << ", totalCount truoc khi giam = " << totalCount << "\n";
        totalCount--;
    }

    int getId() const { return id; }

    // Static method
    static int getTotalCount() {
        return totalCount;
    }
};


int Counter::totalCount = 0;

int main() {
    cout << "=== 1. Tao 3 doi tuong tren stack, 2 tren heap ===\n";
    Counter s1, s2, s3;                  
    Counter* h1 = new Counter();         
    Counter* h2 = new Counter();         

    cout << "\n=== 2. getTotalCount() (ky vong: 5) ===\n";
    cout << "Tong so doi tuong hien co: " << Counter::getTotalCount() << "\n";

    cout << "\n=== 3. Delete 1 doi tuong heap, in lai (ky vong: 4) ===\n";
    delete h1;
    cout << "Tong so doi tuong hien co: " << Counter::getTotalCount() << "\n";

    cout << "\n=== 4. Dung block {} cho 1 doi tuong stack ===\n";
    {
        Counter temp;
        cout << "Trong block - Tong so doi tuong: " << Counter::getTotalCount() << "\n";
    }
    cout << "Ra khoi block - Tong so doi tuong: " << Counter::getTotalCount() << "\n";

    
    delete h2;
    cout << "\nSau khi delete h2: " << Counter::getTotalCount() << "\n";

    return 0;
} 