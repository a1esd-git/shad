#include <iostream>

int main(){
    int l, r, k;
    int c = 0;
    std::cin >> l >> r >> k;
    for(int i = l; i < r + 1; i++){
        if(i % k == 0) c += 1;
    }
    std::cout << c;
    return 0;
}