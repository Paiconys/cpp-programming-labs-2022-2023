#include <iostream>
#include <Windows.h>
    
char name[22], age[3], place[44];

int main()
{

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "ЯкВас звуть? =" << std::endl;
    std::cin >> name;
    std::cout << "Скільки Вам років? =" << std::endl;
    std::cin >> age;
    std::cout << "Де Ви навчаєтеся? =" <<std::endl;
    std::cin.ignore(255, '\n');
    std::cin.get(place, 44);

    std::cout << "Вітаємо " << name;
    std::cout << ", Вам усього " <<age;
    std::cout << ", а Ви вже ведете діалог з комп’ютером!" << std::endl;
    std::cout << place <<" буде пишатися Вами!";



    return 0;

}


