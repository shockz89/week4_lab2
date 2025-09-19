#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter the day : ";
    cin>>n;
    int k;
    cout<<"Enter the days elapsed : ";
    cin>>k;
    int f=k+n
    switch(f) {
        case 0:
            cout<<"Sunday"<<endl;
        case 1:
            cout<<"Monday"<<endl;
            break;
        case 2:
            cout<<"Tuesday"<<endl;
            break;
        case 3:
            cout<<"Wednesday"<<endl;
            break;
        case 4:
            cout<<"Thursday"<<endl;
            break;
        case 5:
            cout<<"Friday"<<endl;
            break;
        case 6:
            cout<<"Saturday"<<endl;
            break;


    }
    return 0;

}