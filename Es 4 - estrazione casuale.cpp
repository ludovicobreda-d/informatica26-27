#include <iostream>
#include <cstdlib>
#include <ctime>

int main(){
    srand(time(NULL));
    int array[10] = {1,2,3,4,5,6,7,8,9,10};
    
    for(int i = 0; i < 10; i++){
        int numero = rand() % 2026 + 1;
        std::cout << numero << " ";
    }

    return 0;
}