#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int n=rand();
    cout<<"guess whether number is odd or even(by writting it ODD or EVEN):"<<endl;
    char guess;
    cin>>guess;
    if(guess=='ODD'&& n%2==1) {
        cout<<"You guessed it correctly"<<endl;
    }else if(guess=='EVEN'&& n%2==0) {
        cout<<"You guessed it correctly"<<endl;
    }else {
        cout<<"You guessed it wrong"<<endl;
    }
    return 0;

}