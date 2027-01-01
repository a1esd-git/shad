#include <iostream>

int main(){
    int x;
    std::cin >> x;

    if(x > 0) std::cout << "POSITIVE";
    else if (x < 0) std::cout << "NEGATIVE";
    else std::cout << "ZERO";

    return 0;
}