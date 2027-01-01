#include <iostream>

int main(){
    int n;
    int mx = 0;
    std::cin >> n;
    while(n != 0){
        if (mx < n % 10) mx = n % 10;
        n /= 10;
    }
    std::cout << mx;
    return 0;
}