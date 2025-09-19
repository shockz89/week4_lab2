#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    srand(time(NULL));
    int number=rand();
    string guess;
    cout<<"Enter your guess: ";
    cin>>guess;
    if (number%2==0) {
        if (guess=="Even") {
            cout<<"Correct"<<endl;
        }else {
            cout<<"Wrong"<<endl;
        }
    }else {
        if (guess=="Odd") {
            cout<<"Correct"<<endl;
        }else {
            cout<<"Wrong"<<endl;
        }

    }
    return 0;

}
    