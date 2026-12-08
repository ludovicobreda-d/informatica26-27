#include <iostream>
#include <cstdlib>
using namespace std;

int main() {

	int numeri[10];
	for(int i = 0; i < 10; i++) {
		numeri[i] = rand() % 100 + 1;
		cout << numeri[i] << endl;
	}

	int massimo = numeri[0];
	int minimo = numeri[0];

	for(int i = 1; i < 10; i++) {
		if(numeri[i] > massimo) {
			massimo = numeri[i];
		}
		if(numeri[i] < minimo) {
			minimo = numeri[i];
		}
	}

	cout << "Il numero massimo e': " << massimo << endl;
	cout << "Il numero minimo e': " << minimo << endl;

	return 0;
}
