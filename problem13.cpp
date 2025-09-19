#include <iostream>
using namespace std;
int main() {
    char c;

    cout<<"Enter a character: "<<endl;
    cin>>c;
    switch(c) {
        case 'g':
            cout<<"Go!"<<endl;
            break;

        case 'y':
            cout<<"Get Ready!"<<endl;
            break;

        case 'r':
            cout<<"Stop"<<endl;
            break;

        default:
            cout<<"Invalid Input"<<endl;
    }
    return 0;
}