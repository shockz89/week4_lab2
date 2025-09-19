#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int rank = rand()%13;
    int suit = rand()%4;
    switch (rank) {
        case 0:
            cout<<"Rank is Ace"<<endl;
            break;
        case 1:
            cout<<"Rank is 1"<<endl;
            break;
        case 2:
            cout<<"Rank is 2"<<endl;
            break;
        case 3:
            cout<<"Rank is 3"<<endl;
            break;
        case 4:
            cout<<"Rank is 4"<<endl;
            break;
        case 5:
            cout<<"Rank is 5"<<endl;
            break;
        case 6:
            cout<<"Rank is 6"<<endl;
            break;
        case 7:
            cout<<"Rank is 7"<<endl;
            break;
        case 8:
            cout<<"Rank is 8"<<endl;
            break;
        case 9:
            cout<<"Rank is 9"<<endl;
            break;
        case 10:
            cout<<"Rank is 10"<<endl;
            break;
        case 11:
            cout<<"Rank is Jack"<<endl;
            break;
        case 12:
            cout<<"Rank is Queen"<<endl;
            break;
        case 13:
            cout<<"Rank is King"<<endl;
            break;


    }
    switch (suit) {
        case 0:
            cout<<"Suit is Clubs"<<endl;
            break;
        case 1:
            cout<<"Suit is Diamonds"<<endl;
            break;
        case 2:
            cout<<"Suit is Hearts"<<endl;
            break;
        case 3:
            cout<<"Suit is Spades"<<endl;
            break;

    }
    return 0;
}


    