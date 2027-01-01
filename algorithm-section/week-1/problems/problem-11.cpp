#include <iostream>

int main(){
    // O(n)
    int n;
    int c = 0;
    std::cin >> n;
    for(int i = 1; i < n + 1; i++){
        c += i;
    }
    // O(1)
    // c = n * (1 + n) / 2;
    std::cout << c;
    return 0;
}