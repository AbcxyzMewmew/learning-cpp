#include <iostream>
using namespace std;

int main () {
    int score;
    cout << "Enter your score: ";
    cin >> score;

    int grade = score / 10;
    switch (grade) {
        case 9:
            cout << "grade A" << endl;
            break;
        case 8:
            cout << "grade B" << endl;
            break;
        default:
            cout << "grade C" << endl;
            break;
    }
    return 0;
}

