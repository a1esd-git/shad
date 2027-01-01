#include <iostream>

int main(){
    int n, k;
    std::cin >> n >> k;
    n = k * ((n / k) + 1);
    std::cout << n;
    return 0;
}