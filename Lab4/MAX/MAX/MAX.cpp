#include <iostream>



int main()
{

    int con = 'NULL';
    int max = 0;


    for (int a = 0; con != 0; a++) {

        std::cout << "a[" << a << "] = ";

        std::cin >> con;

        if (con > max)
            max = con;

    }

    std::cout << "Max = " << max << std::endl;

    return 0;

}
