#include <iostream>

int a, b, con;

int main()
{
    std::cout << "Enter A, B" << std::endl;
    std::cin >> a >> b;
    
    std::cout << "A = " << a << std::endl;
    std::cout << "B = " << b << std::endl;

    con = a;
    a = b;
    b = con;

    std::cout << "After changings" << std::endl;

    std::cout << "A = " << a << std::endl;
    std::cout << "B = " << b << std::endl;

    return 0;
}
