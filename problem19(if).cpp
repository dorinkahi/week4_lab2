#include <iostream>
using namespace std;
int main() {
    int a;
    cin >> a;
    int code;
    if (a < 0 || a == 0) {
        cout << "invalid input" << endl;


    }else if (a < 2) {
        code = 1;
    }else if (a < 4) {
        code = 2;
    }else if (a < 11) {
        code = 3;
    }else if (a < 21) {
        code = 4;
    }else {
        code = 5;
    }
    switch (code) {
        case 0:
            cout << "invalid input" << endl;
            break;
        case 1:
            cout << "3500" << endl;
            break;
        case 2:
            cout << "5500" << endl;
            break;
        case 3:
            cout << "8500" << endl;
            break;
        case 4:
            cout << "10500" << endl;
            break;
        case 5:
            cout << "The package cannot be shipped" << endl;
            break;
        default:
            cout << "error" << endl;
            break;
    }
    return 0;
}