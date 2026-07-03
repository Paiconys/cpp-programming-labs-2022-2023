#include <iostream>


int main()
{

    int con = 'NULL';
    int sum = 1;

    for (int a = 0; con != 0; a++) {

        std::cout << "a[" << a << "] = ";

        std::cin >> con;

        if (con % 2 == 0 && con != 0)
            sum *= con;

    }

    std::cout << "Sum = " << sum;

    return 0;

}


