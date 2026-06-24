#include <iostream>
#include <string>
using namespace std;

class Logger {
private:
    string name;

public:
    // Default constructor
    Logger() {
        name = "Unknown";
        cout << "Logger [" << name << "] created\n";
    }

    // Parameterized constructor
    Logger(string n) {
        name = n;
        cout << "Logger [" << name << "] created\n";
    }

    // Destructor
    ~Logger() {
        cout << "Logger [" << name << "] destroyed\n";
    }

    string getName() const { return name; }
};

int main() {
    cout << "====== STACK: vao block ======\n";
    {
        Logger stackLogger("StackLogger");
        cout << "  (dang dung Logger: " << stackLogger.getName() << ")\n";
        cout << "====== STACK: ra khoi block ======\n";
    }
    // stackLogger đã bị destroy tự động ở đây

    cout << "\n====== HEAP: cap phat bang new ======\n";
    Logger* heapLogger = new Logger("HeapLogger");
    cout << "  (dang dung Logger: " << heapLogger->getName() << ")\n";

    cout << "====== HEAP: goi delete thu cong ======\n";
    delete heapLogger;
    heapLogger = nullptr;

    cout << "\n====== main() ket thuc ======\n";
    return 0;
}