#include <iostream>

int main(){
    int a, b, x;
    std::cin >> a >> b >> x;
    
    if((x <= b) && (x >= a)) std::cout << "YES";
    else std::cout << "NO";

    return 0;
}