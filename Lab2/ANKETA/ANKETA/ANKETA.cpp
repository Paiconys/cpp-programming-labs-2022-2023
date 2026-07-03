#include <iostream>
#include <Windows.h>

char surename[22], name[22], patronymic[22], sex[22], date[22], address[22], number[22], place[22], group[22], hobby[22];

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);


    std::cout << "       Прізвище ?= : ";
    std::cin >> surename ;
    std::cout << std::endl;

    std::cout << "           Ім'я ?= : ";
    std::cin >> name ;
    std::cout << std::endl;

    std::cout << "    По батькові ?= : ";
    std::cin >> patronymic ;
    std::cout << std::endl;

    std::cout << "          Стать ?= : ";
    std::cin >> sex;
    std::cout << std::endl;

    std::cout << "Дата народження ?= : ";
    std::cin >> date;
    std::cout << std::endl;

    std::cout << "         Адреса ?= : ";
    std::cin.ignore(255, '\n');
    std::cin.get(address, 22);
    std::cout << std::endl;

    std::cout << " Номер телефону ?= : ";
    std::cin.ignore(255, '\n');
    std::cin.get(number, 22);
    std::cout << std::endl;

    std::cout << " Місце навчання ?= : ";
    std::cin.ignore(255, '\n');
    std::cin.get(place, 22);
    std::cout << std::endl;

    std::cout << "          Група ?= : ";
    std::cin >> group;
    std::cout << std::endl;

    std::cout << "          Хоббі ?= : ";
    std::cin >> hobby;



    std::cout << "Прізвище :    " << surename << '\t';
    std::cout << "Ім'я :    " << name << '\t';
    std::cout << "По батькові : " << patronymic << std::endl;

    std::cout << "Номер телефону :  " << number << '\t';
    std::cout << "Хоббі :   " << hobby << std::endl;

    std::cout << "Місце навчання :  " << place << '\t';
    std::cout << "Група :   " << group << std::endl;

    std::cout << "Дата народження : " << date << '\t';
    std::cout << "Стать :   " << sex << std::endl;

    std::cout << "Адреса :  " << address << std::endl;


    return 0;
}
