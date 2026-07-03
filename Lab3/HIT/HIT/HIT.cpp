#include <iostream>
#include <cstdlib>
#include <Windows.h>

int xO, yO ,r, x, y,trueorfalse;

int main()
{

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    xO = rand();
    yO = rand();
    r = rand();

    std::cout << "Введіть значення х,y" << std::endl;
    std::cout << "X,Y = ";

    std::cin >> x;
    std::cin >> y;

    trueorfalse = ((xO - x) ^ 2 + (yO - y) ^ 2) ^ 1 / 2;

    std::cout << "\"Точка (" << x << "," << y <<") ";

    if (trueorfalse >= r)
        std::cout << "не";
    
    std::cout << "потрапляє в коло з центром в точці (" << xO << "," << yO << ")";
    std::cout << " радіуса " << r << "\"" << std::endl;


    return 0;

}

