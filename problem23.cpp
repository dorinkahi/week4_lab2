#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int rank = rand()%13;
    int suit =rand()%4;

    switch (rank) {
        case 0:
            cout<<"Card rank is Ace"<<endl;
            break;
        case 1:
            cout<<"Card rank is 2"<<endl;
            break;
        case 2:
            cout<<"Card rank is 3"<<endl;
            break;
        case 3:
            cout<<"Card rank is 4"<<endl;
            break;
        case 4:
            cout<<"Card rank is 5"<<endl;
            break;
        case 5:
            cout<<"Card rank is 6"<<endl;
            break;
        case 6:
            cout<<"Card rank is 7"<<endl;
            break;
        case 7:
            cout<<"Card rank is 8"<<endl;
            break;
        case 8:
            cout<<"Card rank is 9"<<endl;
            break;
        case 9:
            cout<<"Card rank is 10"<<endl;
            break;
        case 10:
            cout<<"Card rank is Jack"<<endl;
            break;
        case 11:
            cout<<"Card rank is Queen"<<endl;
            break;
        case 12:
            cout<<"Card rank is King"<<endl;
            break;



    }
    switch (suit) {
        case 0:
            cout<<"Suit is Clubs"<<endl;
            break;
        case 2:
            cout<<"Suit is Hearts"<<endl;
            break;
        case 1:
            cout<<"Suit is Diamonds"<<endl;
            break;
        case 3:
            cout<<"Suit is Spades"<<endl;

    }
    return 0;

}