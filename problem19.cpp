#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter the weight of the package: ";
    cin>>n;
    int k;
    if (n==0) {
        cout<<"Invalid input";
    }else if (n==1){
        cout<<"3500";
    }else if (n>1 && n<=3) {
        cout<<"5500";
    }else if (n>3 && n<=10) {
        cout<<"8500";
    }else if (n>10 && n<=20) {
        cout<<"10500";
    }else {
        cout<<"Package can't be shipped";
    }
    return 0;
}
