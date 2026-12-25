#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    cout << "Press Enter 3 times to reveal your future.\n";
    cin.get();
    cin.get();
    cin.get();
    cout << "You will get ";
    srand( time( 0 ) );
    int a = rand()%9;
    switch(a){
        case 0:{
        cout << 'A';
        break;
        }
        case 1:{
        cout << "B+";
        break;
        }
        case 2:{
        cout << "B";
        break;
        }
        case 3:{
        cout << "C+";
        break;
        }
        case 4:{
        cout << "C";
        break;
        }
        case 5:{
        cout << "D+";
        break;
        }
        case 6:{
        cout << "D";
        break;
        }
        case 7:{
        cout << "F";
        break;
        }
        case 8:{
        cout << "W";
        break;
        }
    }
    cout << " in this 261102.";
}