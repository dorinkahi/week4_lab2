#include <iostream>
#include <string>
using namespace std;
int main() {
    cout<<"Enter todays day: " <<endl;
    int day;
    cin>>day;
    cout<<"Enter the number of days elapsed since today: " <<endl;
    int days;
    cin>>days;
    int n=(day+days)%7;
    string today , future;

    switch(day) {
        case 1:
            today = "Monday";
            break;
        case 2:
             today = "Tuesday";
            break;
        case 3:
             today = "Wednesday";
            break;
        case 4:
             today = "Thursday";
            break;
        case 5:
             today = "Friday";
            break;
        case 6:
             today = "Saturday";
            break;
        case 0:
             today = "Sunday";
            break;
        default:
            today = "invalid";
            break;
    }
    switch(n) {
        case 1:
             future = "Monday";
            break;
        case 2:
             future = "Tuesday";
            break;
        case 3:
             future = "Wednesday";
            break;
        case 4:
             future = "Thursday";
            break;
        case 5:
             future = "Friday";
            break;
        case 6:
             future = "Saturday";
            break;
        case 0:
             future = "Sunday";
            break;
        default:
             future = "invalid";
            break;
    }
    cout << "Today is " << today << " and the future day is " << future << endl;
    return 0;

}