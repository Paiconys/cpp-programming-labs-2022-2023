#include <iostream>
#include <cstdlib>


int main()
{
    int xO;
    int yO;
    int r;
    int x;
    int y;
    int distance;
    int distance_x;

    xO = rand();
    yO = rand();
    r = rand();

    std::cout << "Enter X,Y = ";

    std::cin >> x;
    std::cin >> y;

    distance = ((xO - x) ^ 2 + (yO - y) ^ 2) ^ 1 / 2;
    distance_x = distance;

    std::cout << xO << std::endl;
    std::cout << yO << std::endl;
    std::cout << r << std::endl;
   
    while (distance > r && distance != r) {

        std::cout << "You missed :( try again." << std::endl;

        std::cout << "Enter X,Y = ";

        std::cin >> x;
        std::cin >> y;

        distance = ((xO - x) ^ 2 + (yO - y) ^ 2) ^ 1 / 2;

        if (distance > distance_x)
            std::cout << "Colder" << std::endl;

        else if(distance > r)
            std::cout << "Hotter" << std::endl;

        distance_x = distance;

    }

    std::cout << "You finaly hit it :)" << std::endl;

    return 0;
}
