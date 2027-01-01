#include <iostream>

int main(){
    int n;
    int r = 0;
    std::cin >> n;
    while(n != 0){
        int d = n % 10;
        r = r * 10 + d;
        n /= 10;
    }
    std::cout << r;
    return 0;
}