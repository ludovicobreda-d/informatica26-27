#include <iostream>
using namespace std;

int main(){

    float array[10];
    float somma = 0;

    for(int i = 0; i < 10; i++){
        array[i] = rand() % 7 + 4;
        somma = somma + array[i];
        cout << array[i] << endl;
    }

    float media;
    media = somma / 10;

    cout << "La media è: " << media;

    return 0;
}