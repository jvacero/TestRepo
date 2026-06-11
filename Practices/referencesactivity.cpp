#include <iostream>
using namespace std;

char input;
int valinput;

void menu(){
    cout << "\tPointer and References Activity"
            "\n\n1. References Mirror"
            "\nCHOOSE: ";
}

void refMirror(){
    int a = 5, b = 0;
    int& ref = b;
    ref = a;
    cout << "Enter A Number: ";
    if(cin >> b){
        cout << "Original Value: ", b ,
                "\nReference Value: ", ref;
    }
}


int main(){

    while(true)
    {
        menu();
        cin >> input;
        if(input == '1'){
            refMirror();
        }
        else if(input == '2'){
            cout << "Exiting...";
            break;
        }
    }

    return 0;
}