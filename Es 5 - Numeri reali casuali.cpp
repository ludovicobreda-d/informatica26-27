#include <iostream>
#include <cstdlib>
#include <ctime>

int main(){
    float numeri[1000];
    srand(time(NULL));
    
    for(int i = 0; i < 1000; i++){
        numeri[i] = (float)rand() / RAND_MAX;
        std::cout << numeri[i] << std::endl;
    }
    return 0;
}