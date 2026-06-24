#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;
    float gpa;

public:
    // Constructor
    Student(string n, int a, float g) {
        name = n;
        setAge(a);
        setGpa(g); 
    }

    // Getters
    string getName() const { return name; }
    int getAge() const { return age; }
    float getGpa() const { return gpa; }

    // Setters
    void setAge(int a) {
        if (a >= 16 && a <= 60) {
            age = a;
        } else {
            cout << "[Loi] Tuoi khong hop le (" << a << "). Tuoi phai tu 16 den 60. Giu nguyen gia tri cu.\n";
        }
    }
    // Setter cho gpa: chỉ chấp nhận 0.0–4.0
    void setGpa(float g) {
        if (g >= 0.0f && g <= 4.0f) {
            gpa = g;
        } else {
            cout << "[Loi] GPA khong hop le (" << g << "). Chi chap nhan 0.0–4.0. Giu nguyen gia tri cu.\n";
        }
    }
    // Hiển thị thông tin
    void display() const {
        cout << "-------------------------------\n";
        cout << "Ten   : " << name << "\n";
        cout << "Tuoi  : " << age  << "\n";
        cout << "GPA   : " << gpa  << "\n";
        cout << "-------------------------------\n";
    }
};

int main() {
    // Tạo đối tượng hợp lệ
    Student s("Nguyen Van Bao", 20, 3.5f);
    cout << "=== Thong tin ban dau ===\n";
    s.display();

    // Thử gán giá trị không hợp lệ
    cout << "\n=== Thu set age = -5 ===\n";
    s.setAge(-5);

    cout << "\n=== Thu set gpa = 5.0 ===\n";
    s.setGpa(5.0f);

    // Hiển thị lại → giá trị cũ phải được giữ nguyên
    cout << "\n=== Thong tin sau khi thu set sai ===\n";
    s.display();

    // Thử gán giá trị hợp lệ
    cout << "\n=== Cap nhat hop le: age=22, gpa=3.8 ===\n";
    s.setAge(22);
    s.setGpa(3.8f);
    s.display();

    return 0;
}