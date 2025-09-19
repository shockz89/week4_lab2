#include <iostream>
using namespace std;
int main() {
    int score;
    cout<<"Enter Score : ";
    cin>>score;
    switch(score) {
        default:
            if(score>89 && score<101) {
                cout<<"A"<<endl;
            }else if (score>79 && score<90) {
                cout<<"B"<<endl;
            }else if (score>69 && score<80) {
                cout<<"C"<<endl;
            }else if (score>59 && score<70) {
                cout<<"D"<<endl;
            }else if (score>-1 && score<60) {
                cout<<"F"<<endl;
            }else {
                cout<<"Invalid Score"<<endl;
            }
            break;

    }
    return 0;


}