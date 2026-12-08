#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int numeri[100];
    int zeri = 0;
    int uni = 0;

    for (int i = 0; i < 100; i++) {
        numeri[i] = rand() % 2;

        if (numeri[i] == 0) {
            zeri = zeri + 1;
        } else {
            uni = uni + 1;
        }
    }

    cout << "Zeri: " << zeri << endl;
    cout << "Uni: " << uni << endl;

    return 0;
}