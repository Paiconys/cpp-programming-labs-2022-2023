#include <iostream>



int main()
{

    int con = 'NULL';
    int odd = 0;

    for (int a = 0; con != 0; a++) {

        std::cout << "a[" << a << "] =  ";

        std::cin >> con;

        if (con % 2 != 0 && con != 0)
            odd++;

        
    }

    std::cout << "Number of odd numbers =   " << odd << std::endl;

    return 0;

}
