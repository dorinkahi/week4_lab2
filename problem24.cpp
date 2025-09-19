#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int n = rand() % 90 + 10;
    int guess;
    cin>>guess;
    if(guess == n) {
        cout<<"Accuracy 100%"<<endl;
    }else if(guess%10==n%10 || guess/10==n/10) {
        cout<<"Accuracy 50%"<<endl;
    }else {
        cout<<"Accuracy 0%"<<endl;
    }
    return 0;
}