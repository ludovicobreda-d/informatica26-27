#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
	std::cout << "Tiro della moneta:";
	srand(time(NULL));
	int numero = rand() % 2;

	if(numero == 0) {
		std::cout << " è uscito Testa" << std::endl;
	} else {
		std::cout << " é uscito Croce" << std::endl;
	}
	return 0;
}