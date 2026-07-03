#include <iostream>


int a, b, c, con;

int main()
{
    std::cout << "Enter A, B, C" << std::endl;
    std::cin >> a >> b >> c;
    

    std::cout << "A = " << a << std::endl;
    std::cout << "B = " << b << std::endl;
    std::cout << "C = " << c << std::endl;

    con = c;
    c = b;
    b = a;
    a = con;

    std::cout << "After changings" << std::endl;

    std::cout << "A = " << a << std::endl;
    std::cout << "B = " << b << std::endl;
    std::cout << "C = " << c << std::endl;

    return 0;
}

