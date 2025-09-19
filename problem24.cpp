#include <iostream>
using namespace std;
int main() {
    int random = rand()%90+10;
    int guess;
    cout<<"Enter your guess: ";
    cin>>guess;
    if (guess==random) {
        cout<<"Accuracy is 100%";

    }else if (guess%10==random%10 || guess/10==random/10) {
        cout<<"Accuracy is 50%";
    }else {
        cout<<"Accuracy is 0%";
    }
    return 0;
}




    