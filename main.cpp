#include <random>
#include <iostream>

int main()
{
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(1, 100);
    while (true)
    {
        std::cout << "-----------------------------------\n";
        std::cout << "  |   NEW GAME   |\n";
        std::cout << "-----------------------------------\n";
        int number = dist(gen);
        while (true)
        {
            std::cout << "Input Number: "; int userNumber; std::cin >> userNumber;
            if (number == userNumber)
            {
                std::cout << "-----------------------------------\n";
                std::cout << "  |   You WIN   |\n";
                std::cout << "-----------------------------------\n\n";
                break;
            }
            else if (userNumber > number) std::cout << "Too high\n";
            else if (userNumber < number) std::cout << "Too low\n";
        }
    }
}