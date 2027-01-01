#include <iostream>

int main(){
    int n;
    int d = 0;
    std::cin >> n;

    while(n != 0){
         n /= 10;
         d++;
    }
    std::cout << d;
    return 0;
}