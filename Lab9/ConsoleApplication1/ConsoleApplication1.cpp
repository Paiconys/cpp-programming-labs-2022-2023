#include <iostream>
#include "functions.h"



int main()
{



    int sol;
    std::cout << "What operation you want to do\n 1 - chevk how moch times you repeat firs word of sentance\n 2- _strcpy(), _memmove \n 3- Files operations  " << std::endl;
    std::cin >> sol;

        

    switch (sol)
    {

    case 1: {

        _input();
        break;
    }

    case 2: {

        {

            char buf[32] = { 0 };
            const char* src = "Susy Baka";

            std::cout << "Before using _strcpy(): " << buf << std::endl;
            _strcpy(buf, src);
            std::cout << "After using _strcpy(): " << buf << std::endl;
        }
        std::cout << std::endl;
        {
            char buf1[32] = { 0 };
            const char* src1 = "Susy Baka1";

            std::cout << "Before using strcpy_s(): " << buf1 << std::endl;
            strcpy_s(buf1, src1);
            std::cout << "After using strcpy_s(): " << buf1 << std::endl;

        }
        std::cout << std::endl;
        {
            char destination[32] = { 0 };
            char source[] = "Susy Baka2";

            std::cout << "Before using _memmove: " << destination << std::endl;
            _memmove(destination, source, strlen(source) + 1);
            std::cout << "After using_memmove: " << destination << std::endl;


        }
        std::cout << std::endl;
        {
            char destination1[32] = { 0 };
            char source1[] = "Susy Baka3";

            std::cout << "Before using memmove: " << destination1 << std::endl;
            memmove(destination1, source1, strlen(source1) + 1);
            std::cout << "After using memmove: " << destination1 << std::endl;
        }
        std::cout << std::endl;

        break; }

    case 3: {
        
        files_manager();
        break; }


    default:
        break;
    }

    
    system("pause");

}

