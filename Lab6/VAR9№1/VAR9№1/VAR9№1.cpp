/********************************************************/
/*       Лабораторна робота 6                          */
/*         Варіант 9                                  */
/*              №1                                   */
/****************************************************/





#include<iostream>
#include<math.h>
#include<Windows.h>
#include <iomanip>




	int main(int argc, char* argv[]) {

		double x, xn, xk, shag, y;
		if (argc >= 4)
		{
			xn = atof(argv[1]);
			xk = atof(argv[2]);
			shag = atof(argv[3]);
		}
		 

		else
		{
			std::cout << "Vvedite xn, xk, shag \n";
			std::cin >> xn >> xk >> shag;
		}

		std::cout << "|-----------|-----------------|\n";
		std::cout << "|     x     |         y       |\n";
		std::cout << "|-----------|-----------------|\n";


		for (x = xn; x <= xk; x += shag)
		{ 
			if (-5 < x && x < -3) {

				y = (sqrt(abs(sin(x)))*pow(exp((0.12*x)),(1/3)))/3;

			}
				

			else if (-7 < x && x <= -5) {

				y = pow(x, 20);
			}
				

			else {
				y = pow(x, -20);
			}

			

			std::cout << "|   " << std::setw(8) << x << "| ";
			if (std::isinf(y))
				std::cout << std::setw(15) << "Not exist" << " |\n";
			else
				std::cout << std::setw(15) << y << " |\n";
		}
		
		std::cout << "|-----------|-----------------|\n";


			
			return 0;
			system("pause");
			
		}




