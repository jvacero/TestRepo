#include <iostream>
//simple resume using references function

void output(const std::string& text)
{
    std::cout << text << std::endl;
}



int main(){
    std::string name = "John Victor G. Acero";
    std::string college = "ACCESS RECTO CAMPUS";
    
    output(name);
    output(college);

}