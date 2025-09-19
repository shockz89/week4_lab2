#include <iostream>
using namespace std;
int main() {
    char c;
    cin>>c;
    switch(c) {
        case 'u':
            cout<<"Salom";
            break;

        case 'e':
            cout<<"Hello";
            break;

        case 'r':
            cout<<"привет";
            break;

        case 'g':
            cout<<"Hallo";
            break;

        default:
            cout<<"I don't know this language:(";

    }
    return 0;

}