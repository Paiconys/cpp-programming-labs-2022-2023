#include <iostream>



int main()
{

	char a;
	char phraze[128];

	std::cout << "You saw the parrot and decided to say sometsing. " << std::endl;


	/*while (std::cin.get() != '\n') {


		std::cin.get(phraze, 128);
		std::cin.ignore(255, '\n');

		std::cout << phraze << std::endl;
	
		
	}
		*/

	    while (true) {

		a = std::cin.get();

		if (a == '\n')
			break;

		std::cin.get(phraze, 128);
		std::cin.ignore(255, '\n');

		std::cout << "Parrot said:	";
		std::cout << a << phraze << std::endl;

	}

	return 0;

}