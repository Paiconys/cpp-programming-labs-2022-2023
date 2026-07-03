#include <iostream>

int a, b, c, con;

int main()
{

    std::cout << "A,B,C = ";

    std::cin >> a;
    std::cin >> b;
    std::cin >> c;

    std::cout << "A = " << a << "\t";
    std::cout << "B = " << b << "\t";
    std::cout << "C = " << c << std::endl;

    if (a >= b) {
        con = a;
        a = b;
        b = con;
        if (b >= c) {
            con = c;
            c = b;
            b = con;
            if (a >= b) {
                con = a;
                a = b;
                b = con;
             
            }
        }
        
    }
    else if (b >= c) {
        con = c;
        c = b;
        b = con;
        if (a >= b) {
            con = a;
            a = b;
            b = con;

        }

    }

    

    std::cout << "A = " << a << "\t";
    std::cout << "B = " << b << "\t";
    std::cout << "C = " << c << std::endl;

    return 0;
}