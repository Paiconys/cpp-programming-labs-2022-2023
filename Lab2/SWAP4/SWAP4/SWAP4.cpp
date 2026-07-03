#include <iostream>


int a, b, c, d, con;

int main()
{
    std::cout << "Enter A, B, C, D" << std::endl;
    std::cin >> a >> b >> c >> d;
   
    std::cout << "A = " << a << std::endl;
    std::cout << "B = " << b << std::endl;
    std::cout << "C = " << c << std::endl;
    std::cout << "D = " << d << std::endl;

    con = c;
    c = b;
    b = a;
    a = d;
    d = con;

    std::cout << "After changings" << std::endl;

    std::cout << "A = " << a << std::endl;
    std::cout << "B = " << b << std::endl;
    std::cout << "C = " << c << std::endl;
    std::cout << "D = " << d << std::endl;

    return 0;
}

