#include <iostream>

int main(){
    int a, b, c, mx;
    std::cin >> a >> b >> c;
    mx = a;
    if (b > mx) mx = b;
    if (c > mx) mx = c;

    std::cout << mx;
    return 0;
}