#include <iostream>

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

int main(){


    int x = 90, y = 75;

    swap(x,y);

    std::cout << x;
    std::cout << " SWAPPED ";
    std::cout << y;


}