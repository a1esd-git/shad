#include <iostream>

int main(){
    // O(n)
    int n;
    int c = 0;
    std::cin >> n;
    for(int i = 1; i < n + 1; i++){
        c += i*i;
    }
    // O(1)
    // c = (n * (n + 1) * (2 * n + 1)) / 6;
    std::cout << c;
    return 0;
}