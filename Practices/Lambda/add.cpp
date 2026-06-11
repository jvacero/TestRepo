#include <iostream>

void obj1(int &val1,int &val2){
    while (true){
std::cout << "Enter your first num: ";
if (std::cin >> val1){
    break;
}

else{
    std::cout << "Must input integer only!\n";
    std::cin.clear();
    std::cin.ignore();
    continue;
}
}
while (true)
{
std::cout << "Enter your second num: ";
if (std::cin >> val2){
    break;
}

else{
    std::cout << "Must input integer only!\n";
    std::cin.clear();
    std::cin.ignore();
    continue;
}
}
}

int addFunc(int a, int b){
auto add = [](int x, int y){
    return x+y;
};
return add(a,b);
}

int subFunc(int a, int b){
auto sub = [](int x, int y){
        return x-y;
    };
return sub(a,b);
}

int multFunc(int a, int b){
    auto mult = [](int x, int y){
        return x*y;
    };
return mult(a,b);
}

int divFunc(int a, int b){
    auto div = [](int x, int y){
        return x/y;
    };
    return div(a,b);
}

int remFunc(int a, int b){
    auto rem = [](int x, int y){
        return x%y;
    };
    return rem(a,b);
}

void clear(){
    #ifdef _WIN32
        system ("cls");
    #else 
        system ("clear");
    #endif
}

void choiceOp(int a, int b){
    char act;
    while (act == 'a' || 's' || 'm' || 'd' || 'r' ){
        
        std::cout << "Choose your Operation\nA - ADDITION\nS - SUBTRACTION\nM - MULTIPLICATION\nD - DIVISION\nR - MODULUS\n\nCHOICE: ";
        std::cin >> act;
        act = std::tolower(act);
            if (act == 'a')
            {
                std::cout << addFunc(a,b);
                a = 0, b = 0;
                break;
            }
            else if (act == 's')

            {
                std::cout << subFunc(a,b);
                a = 0, b = 0;
                break;
            }
            else if (act == 'm')
            {
                std::cout << multFunc(a,b);
                a = 0, b = 0;
                break;
            }
            else if (act == 'd')
            {
                std::cout << divFunc(a,b);
                a = 0, b = 0;
                break;
            }
            else if (act == 'r')
            {
                std::cout << remFunc(a,b);
                a = 0, b = 0;
                break;
            }
        std::cout << "Invalid Operation! Try again.\n";
        continue;
    }
    
}


char act;
int main(){
bool exit = true;
int num1, num2;
char input;


while(exit != false){
obj1(num1,num2);
choiceOp(num1,num2);
clear();

std::cout << "\nDo another task? Y/N: ";
std::cin >> act;
act = std::tolower(act);
    if (act == 'y')
    {
        std::cout << "restarting...\n";
        clear();
    }
    else if(act == 'n'){
        std::cout << "exiting...\n";
        clear();
        exit = false;
    }
    else{
        std::cout << "invalid input! restarting...\n";
        clear();

    }

}
}