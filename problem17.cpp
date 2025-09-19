#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;


    int code;
    if (num > 0)
        code = 1;
    else if (num < 0)
        code = -1;
    else
        code = 0;


    switch (code) {
        case -1:
            cout << "The number is negative." << endl;
            break;
        case 0:
            cout << "The number is zero." << endl;
            break;
        case 1:
            cout << "The number is positive." << endl;
            break;
        default:
            cout << "Unexpected case!" << endl;
    }

    return 0;
}