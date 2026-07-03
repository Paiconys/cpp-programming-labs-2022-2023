#include <iostream>


int main()
{

    int num;

    std::cout << "This programm can write N!" << std::endl;
    std::cout << "Enter N =   ";
    std::cin >> num;

    if (!std::cin)
    {
    std::cout << "ERROR:" << std::endl;
    std::cout << "\tIt's must be number" << std::endl;

    }


    else if (num == ' ')
    {
    std::cout << "ERROR:" << std::endl;
    std::cout << "\tIt's must be number" << std::endl;
    }


    else if (num == 0)
    {
        std::cout << "ERROR:" << std::endl;
        std::cout << "\tNumber masn't be 0" << std::endl;
    }


    else if (floor(num) != num) {

        std::cout << "ERROR:" << std::endl;
        std::cout << "\tNumber must be natural" << std::endl;
    }


    else if (num < 0) {
        std::cout << "ERROR:" << std::endl;
        std::cout << "\tNumber must be positive" << std::endl;
    }


    
    else {

        std::cout << "F[" << num << "] = ";

        for (int a = num; a >= 1; a--) {


            std::cout << a;

            if (a > 1) {
                num *= a - 1;
                std::cout << "  *   ";

            }
        }

        std::cout << "   =   " << num << std::endl;
    }

    return 0;
}
