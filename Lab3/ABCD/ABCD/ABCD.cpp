#include <iostream>

int a, b, c, d, con;

int main()
{


    std::cout << "A,B,C,D = ";

    std::cin >> a;
    std::cin >> b;
    std::cin >> c;
    std::cin >> d;

    std::cout << "A = " << a << "\t";
    std::cout << "B = " << b << "\t";
    std::cout << "C = " << c << "\t";
    std::cout << "D = " << d << std::endl;

    if(a >= b){
        con = a;
        a = b;
        b = con;
        }
    if (c >= d) {
        con = c;
        c = d;
        d = con;
    }
    if (b >= d) {
        con = b;
        b = d;
        d = con;
    }
    if (a >= c) {
        con = a;
        a = c;
        c = con;
    }
    if (b >= c) {
        con = b;
        b = c;
        c = con;
    }



    std::cout << "A = " << a << "\t";
    std::cout << "B = " << b << "\t";
    std::cout << "C = " << c << "\t";
    std::cout << "D = " << d << std::endl;

    return 0;
}
