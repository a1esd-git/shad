#include <iostream>

int main(){
    int a, b, c;
    std::cin >> a >> b >> c;

    if((c < a + b) && (b < a + c) && (a < c + b)) std::cout << "YES";
    else std::cout << "NO";

    return 0;
}