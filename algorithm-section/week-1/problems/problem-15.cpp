#include <iostream>

int main(){
    int a, k;
    int r = 1;
    std::cin >> a >> k;
    for(int i = 0; i < k; i++){
        r *= a;
    }
    std::cout << r;
    return 0;
}