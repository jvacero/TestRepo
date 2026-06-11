#include <iostream>

void Bonus(int &x)
{
    x += 10;
}

int main()
{
    int score = 100;

    if (score < 80)
{
    while (score != 80)
    {
        Bonus(score);
            continue;
    }
}
    std::cout << score;
}