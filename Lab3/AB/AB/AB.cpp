#include <iostream>

int a, b, con;

int main()
{

    std::cout << "A,B = ";
    std::cin >> a;
    std::cin >> b;

    std::cout << "A = " << a << "\t";
    std::cout << "B = " << b << std::endl;

    if (a <= b) {}
    else{
        con = a;
        a = b;
        b = con;
    }

    std::cout << "A = " << a << "\t";
    std::cout << "B = " << b << std::endl;


    return 0;
}

