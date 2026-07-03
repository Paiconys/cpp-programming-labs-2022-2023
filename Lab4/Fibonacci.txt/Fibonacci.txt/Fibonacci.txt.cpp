#include <iostream>


int main()
{
   
    int num;
    int fibo;

    std::cout << "Enter fibonacci number number\t" << "N =   ";

    std::cin >> num;

    std::cout << "F[" << num << "] = ";


    if (num >= 0) {

        if (num == 0)
            fibo = 0;
        else
            fibo = 1;


        for (int f_x = 0, f_y = 1; num >= 2; num--) {

            fibo = f_x + f_y;
            f_x = f_y;
            f_y = fibo;

        }

        std::cout << fibo << std::endl;
    }
    else
        std::cout << "Not exist";

    return 0;
    
}
