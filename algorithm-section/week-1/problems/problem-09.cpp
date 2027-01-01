#include <iostream>

int main(){
    int t, h, m;
    std::cin >> t;
    h = t / 3600;
    m = (t - 3600 * h ) / 60;
    t = t % 60;
    std::cout << h << " " << m << " " << t;
    return 0;
}