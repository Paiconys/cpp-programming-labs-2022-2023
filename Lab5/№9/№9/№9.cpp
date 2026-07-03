#include <iostream>

 
int main()
{
    int min;
    int max;
    int con = 'NULL';
    
    SUS:
    
    std::cout << "You can input natural number" << std::endl;
    std::cin >> con;
    if (con < 0) {
        std::cout << "ERROR:" << std::endl;
        std::cout << "\tNumber must be positive" << std::endl;
        goto SUS;
    }
    
    min = con;
    max = con;

    while (con != 0) {



        if (con < 0) {
            std::cout << "ERROR:" << std::endl;
            std::cout << "\tNumber must be positive" << std::endl;
        }

        else  {

            if (con > max)
                    max = con;

            if (con < min)
                    min = con;


            }

        std::cout << "You can input natural number" << std::endl;
        std::cin >> con;
            }

        

    std::cout << "All this numbers you can find in this interval" << std::endl;
    std::cout << "[" << min << ";" << max << "]" << std::endl;

    return 0;

    }
  