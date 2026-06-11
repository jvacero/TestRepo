    #include <vector>
    #include <iostream>

    int main()
    {

        int c = 10;

        //capture [=,&,|,!]
        //parameter (int a, int b)
        auto add = [](int a, int b){
            return a + b;
        };

        //no capture cant be accessed outside variable
        auto hello = [](){
            std::cout << "Hello!";
        };

        auto add5 = [&](){
            c+=10;
        };


        add5();
        std::cout << c;
    }