#include <iostream>
#include <Windows.h> 


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char text[128];

    
    std::cout << "Ви побачили на дереві папугу і вирішили щось сказати" << std::endl;
    std::cin.get(text, 128);
    std::cout << "Папуга каже   " << text;

    return 0;
}
