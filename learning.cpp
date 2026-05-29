#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;


void bai1() {
    int n;
    cout << "Nhap so: ";
    cin >> n;
    if (n % 2 == 0)
        cout << n << " la so chan\n";
    else
        cout << n << " la so le\n";
}


void bai2() {
    float w, h;
    cout << "Nhap chieu rong W: "; cin >> w;
    cout << "Nhap chieu cao H: "; cin >> h;
    cout << "Dien tich = " << w * h << "\n";
}


void bai3() {
    cout << "Dem nguoc: ";
    for (int i = 10; i >= 1; i--)
        cout << i << " ";
    cout << "\n";
}


void bai4() {
    float a, b, c;
    cout << "Nhap a, b, c: "; cin >> a >> b >> c;

    if (a == 0) {
        if (b == 0)
            cout << (c == 0 ? "Vo so nghiem" : "Vo nghiem") << "\n";
        else
            cout << "Nghiem: x = " << -c / b << "\n";
        return;
    }

    float delta = b * b - 4 * a * c;
    if (delta > 0) {
        cout << "2 nghiem phan biet:\n";
        cout << "x1 = " << (-b + sqrt(delta)) / (2 * a) << "\n";
        cout << "x2 = " << (-b - sqrt(delta)) / (2 * a) << "\n";
    } else if (delta == 0) {
        cout << "Nghiem kep: x = " << -b / (2 * a) << "\n";
    } else {
        cout << "Phuong trinh vo nghiem (delta < 0)\n";
    }
}


void bai5() {
    int n;
    cout << "Nhap so phan tu: "; cin >> n;
    int arr[n];
    cout << "Nhap mang: ";
    for (int i = 0; i < n; i++) cin >> arr[i];


    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);

    cout << "Mang sau khi sap xep: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << "\n";
}


int findMax(int arr[], int n) {
    int maxVal = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > maxVal) maxVal = arr[i];
    return maxVal;
}

void bai6() {
    int n;
    cout << "Nhap so phan tu: "; cin >> n;
    int arr[n];
    cout << "Nhap mang: ";
    for (int i = 0; i < n; i++) cin >> arr[i];
    cout << "Gia tri lon nhat: " << findMax(arr, n) << "\n";
}


void swapValues(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void bai7() {
    int a, b;
    cout << "Nhap a: "; cin >> a;
    cout << "Nhap b: "; cin >> b;
    swapValues(a, b);
    cout << "Sau khi swap: a = " << a << ", b = " << b << "\n";
}


int main() {
    cout << "=== Bai 1 ===\n"; bai1();
    cout << "=== Bai 2 ===\n"; bai2();
    cout << "=== Bai 3 ===\n"; bai3();
    cout << "=== Bai 4 ===\n"; bai4();
    cout << "=== Bai 5 ===\n"; bai5();
    cout << "=== Bai 6 ===\n"; bai6();
    cout << "=== Bai 7 ===\n"; bai7();
    return 0;
}