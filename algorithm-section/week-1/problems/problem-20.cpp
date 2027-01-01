#include <iostream>

int main(){
    int n;
    std::cin >> n;
    // Побитовое "и"
    if ((n & (n - 1)) == 0) std::cout << "YES";
    else std::cout << "NO";
    return 0;
}