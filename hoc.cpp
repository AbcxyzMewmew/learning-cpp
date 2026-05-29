#include <iostream>
using namespace std;

int main() {

    int nums[3] = {10, 20, 30};

    // Truy cập các phần tử
    cout << "nums[0] = " << nums[0] << endl;
    cout << "nums[1] = " << nums[1] << endl;
    cout << "nums[2] = " << nums[2] << endl;


    nums[1] = 99;

    cout << "Sau khi thay doi:" << endl;
    cout << "nums[0] = " << nums[0] << endl;
    cout << "nums[1] = " << nums[1] << endl;
    cout << "nums[2] = " << nums[2] << endl;

    return 0;
}
