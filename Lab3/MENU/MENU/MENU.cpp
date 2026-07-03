#include <iostream>
#include <Windows.h>

int num;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "\" Працює інформаційна система факультету прикладної математики : " << std::endl;
    std::cout << "1. Новини дня" << std::endl;
    std::cout << "2. Анекдот тижня" << std::endl;
    std::cout << "3. Автора !!!";
    std::cout << "Введіть відповідний номер і натисніть ENTER. \"" << std::endl;

    std::cin >> num;

    switch (num) {

    case(1): {
        std::cout << "Урядовці країн ЄС обговорять заходи подальшої допомоги Україні для підготовки до проходження зими в умовах нестачі електроенергії, оскільки російські загарбники продовжують знищувати критично важливу цивільну інфраструктуру України." << std::endl;
        break;
    }
    case(2): {
        std::cout << "Зі звернення Лаврова до росіян після посилення візового режиму з ЄС: «Навіщо дивитися на Париж? Вмирайте тут" << std::endl;
        break;
    }
    case(3):
    {
        std::cout << "Автори:\n @Paiconys" << std::endl;
        break;
    }
    default: break;
 }
    
        return 0;
}
