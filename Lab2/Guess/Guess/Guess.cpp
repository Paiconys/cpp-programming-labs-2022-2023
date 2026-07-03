#include <iostream>
#include <Windows.h> 

int x;

int main()
{

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "Загадайте число Х" << std::endl;
    std::cin >> x;
    system("pause");
    system("cls");
    std::cout << "Помножте ваше число на 10" << std::endl;
    system("pause");
    system("cls");
    std::cout << "Поділіть добуток на ваше число + 2 " << std::endl;
    system("pause");
    system("cls");
    std::cout << "Поділіть різницю на 3" << std::endl;
    system("pause");
    system("cls");
    std::cout << "Додайте 4" << std::endl;
    system("pause");
    system("cls");
    std::cout << "Поділіть на 2" << std::endl;
    system("pause");
    system("cls");
    std::cout << "І відніміть 2" << std::endl;
    system("pause");
    system("cls");
    std::cout << "І у івс іишло число " << x << std::endl;
    system("pause");
    system("cls");


    return 0;



}  