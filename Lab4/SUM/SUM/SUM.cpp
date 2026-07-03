#include <iostream>




int main()
{

    int con = 'NULL';
    int sum = 0;
    
    for (int a = 0; con != 0; a++) {

        std::cout << "a[" << a << "] = ";

        std::cin >> con;

        sum += con;

    }

    std::cout << "Sum = " << sum;

    return 0;

}


