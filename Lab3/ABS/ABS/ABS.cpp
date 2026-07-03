#include <iostream>
#include <Windows.h>

float x;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "Введіть з клавіатури дійсне число X" << std::endl;
    std::cout << "X = ";
    std::cin >> x;
    std::cout << "|" << x << "| =   ";
    if (x < 0) 
        std::cout << x * (-1);
    else 
        std::cout << x;

    return 0;
}

