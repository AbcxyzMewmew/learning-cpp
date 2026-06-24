#include <iostream>
using namespace std;

class Rectangle {
private:
    const int id;     // không thể thay đổi sau khi tạo
    double width;
    double height;

public:
    // Constructor - BẮT BUỘC dùng member initializer list cho id
    Rectangle(int rectId, double w, double h) : id(rectId) {
        // Không thể viết "id = rectId" trong thân hàm vì id là const
        setWidth(w);
        setHeight(h);
    }

    // Getter
    int getId() const { return id; }
    double getWidth() const { return width; }
    double getHeight() const { return height; }

    // Setter có validation
    void setWidth(double w) {
        if (w > 0) {
            width = w;
        } else {
            cout << "[Loi] Width phai > 0. Gia tri (" << w << ") khong hop le.\n";
            width = 1; // gia tri an toan ban dau (chi dung khi goi trong constructor)
        }
    }

    void setHeight(double h) {
        if (h > 0) {
            height = h;
        } else {
            cout << "[Loi] Height phai > 0. Gia tri (" << h << ") khong hop le.\n";
            height = 1;
        }
    }

    // area & perimeter
    double area() const {
        return width * height;
    }

    double perimeter() const {
        return 2 * (width + height);
    }

    void display() const {
        cout << "Rectangle[id=" << id 
             << ", width=" << width 
             << ", height=" << height 
             << ", area=" << area() 
             << ", perimeter=" << perimeter() << "]\n";
    }
};

int main() {
    Rectangle r(101, 5.0, 3.0);
    r.display();

    cout << "\n=== Thu set width/height khong hop le ===\n";
    r.setWidth(-2);
    r.setHeight(0);
    r.display();

    cout << "\n=== Thu gan lai id ===\n";
    // r.id = 999;     // LỖI BIÊN DỊCH - không thể bỏ comment dòng này

    return 0;
}