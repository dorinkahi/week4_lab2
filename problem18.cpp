#include <iostream>
using namespace std;
int main() {
    char n;
    cin >> n;
    switch (n) {
        case 'u':
            cout << "Assalomu aleykum" << endl;
            break;
        case 'e':
            cout << "Hello" << endl;
            break;
        case 'r':
            cout << "Здравствуйте" << endl;
            break;
        case 'g':
            cout << "Hallo" << endl;
            break;
        default:
            cout << "I fo not know this language :(" << endl;
            break;
    }
    return 0;
}