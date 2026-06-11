#include <iostream>

int main(){

    int b=0;

    auto sqr = [=](int b)
    {
        return b * b;
    };

    std::cout << "Insert Number: ";
    std::cin >> b;
    std::cout << sqr(b);

}