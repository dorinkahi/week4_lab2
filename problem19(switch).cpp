#include <iostream>
using namespace std;
int main() {
    int a;
    cin >> a;
    int code;
    if (a < 0 || a == 0) {
        cout << "invalid input" << endl;


    }else if (a < 2) {
        cout << "3500" << endl;
    }else if (a < 4) {
        cout << "5500" << endl;
    }else if (a < 11) {
        cout << "8500" << endl;
    }else if (a < 21) {
        cout << "10500" << endl;
    }else {
        cout << "The package cannot be shipped" << endl;
    }

}
return 0;
}