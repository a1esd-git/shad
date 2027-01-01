#include <iostream>

int main(){
    int n;
    int f = 1;
    std::cin >> n;
    if(n == 0) std::cout << f;
    else{
        for(int i = 1; i < n + 1; i++){
            f *= i;
        }
        std::cout << f;
    }

    return 0;
}