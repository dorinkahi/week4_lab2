#include <iostream>
using namespace std;
int main() {
    char a;
    cout << "enter a character: ";

    cin >> a;
    switch (a) {
        case 'g':
            cout << "Go!" << endl;
            break;
        case 'y':
            cout << "Get ready!" << endl;
            break;
        case 'r':
            cout << "Stop!" << endl;
            break;
        default:
            cout << "Invalid input!" << endl;
            break;

    }
    return 0;








}