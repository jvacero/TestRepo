#include <iostream>

int main(){

int age = 18;
int* ptr = &age;
*ptr = 50;

std::cout << *ptr;

}