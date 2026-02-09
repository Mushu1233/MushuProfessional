#include <iostream>

int main()
{
	std::setlocale(LC_ALL, ("Ru"));

	char oneString[10];
	std::cout << "добро пожаловать в mushuProfessional:";
	std::cin >> oneString;

	char two_string[10];
	std::cout << "—лово перестроена в команду chear//(mushu plaer):";
	std::cin >> two_string;

	std::cout << oneString << " " << two_string;

	return 0;
}