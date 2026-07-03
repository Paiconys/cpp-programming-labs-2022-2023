#include <iostream>
#include <Windows.h>



int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char name[22];


    std::cout << "ЯкВас звуть? =" << std::endl;
    std::cin >> name;
    std::cout << "Доброго дня,  " << name << "!";

    return 0;

}

