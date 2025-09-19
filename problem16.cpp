#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    if(n > -1 && n < 60) {
        cout << "F" << endl;
    }else if(n > 59 && n < 70) {
        cout << "D" << endl;
    }else if(n > 69 && n < 80) {
        cout << "C" << endl;

    }else if(n > 79 && n < 90) {
        cout << "B" << endl;
    }else if(n > 89 && n < 101) {
        cout << "A" << endl;
    }else {
        cout << "invalid mark" << endl;
    }
    return 0;
}