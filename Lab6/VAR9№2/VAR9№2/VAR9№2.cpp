/********************************************************/
/*       Лабораторна робота 6                          */
/*         Варіант 9                                  */
/*              №2                                   */
/****************************************************/


#include<iostream>
#include <math.h>
#include<Windows.h>
#include <iomanip>

int main() {

	double i;
	double x, sum;
	double item;
	double eps;

	std::cout << "   arctg(x) calculation\n\n";
	do {
		std::cout << "Enter x (|x|<=1): ";
		std::cin >> x;
		
	} while (abs(x) > 1);

	std::cout << "Enter eps: ";
	std::cin >> eps;


	sum = x;
	item = x;

	

	for (i = 0; fabs(item) > eps; i += 1, sum += item) {
		
		item *= -(2 * i * x * x + x * x)/ (2 * i + 3);
		
		if (i == 4)
			std::cout << "Sum 5 members row =" << std::setprecision(18) << sum << std::endl;

		
	}
	

		
		std::cout << std::setprecision(18) << "Sum of row = " << sum << " Kol iterac = " << i  << "\n";
		std::cout << "arctg(x)     = " << atan(x) << std::endl;

	return 0;
}