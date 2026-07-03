#include <iostream>
#include <Windows.h>

int a, b;

int main()
{

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "A,B = ";
    std::cin >> a;
    std::cin >> b;

    std::cout << "A = " << a << "\t";
    std::cout << "B = " << b << std::endl;

    if (b < a)
        std::cout << "Max (значення A) = значення максимуму";
    else
        std::cout << "Max (значення B) = значення максимуму";
    
    return 0;
}

