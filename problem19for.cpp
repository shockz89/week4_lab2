#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter the weight of the package: ";
    cin>>n;
    int k;
    if(n==0) {
        k=0;
    }else if (n==1) {
        k=1;
    }else if (n>1 && n<=3) {
        k=2;
    }else if (n>3 && n<=10) {
        k=3;
    }else if (n>10 && n<=20) {
        k=4;
    }else {
        k=5;
    }
    switch(k) {
        case 0:
            cout<<"Invalid Input";
            break;
        case 1:
            cout<<"3500";
            break;
        case 2:
            cout<<"5500";
            break;
        case 3:
            cout<<"8500";
            break;
        case 4:
            cout<<"10500";
            break;
        case 5:
            cout<<"The Package can not be shipped";
    }
    return 0;

}