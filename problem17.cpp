#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int k;
    if(n>1) {
        k=1;
    }else if (n<0) {
        k=-1;
    }else if (n==0) {
        k=0;
    }
    switch(k) {
        case 1:
            cout<<"Positive"<<endl;
            break;

        case -1:
            cout<<"Negative"<<endl;
            break;

        case 0:
            cout<<"Zero"<<endl;
            break;
        default:
            cout<<"Invalid"<<endl;


    }
    return 0;


}