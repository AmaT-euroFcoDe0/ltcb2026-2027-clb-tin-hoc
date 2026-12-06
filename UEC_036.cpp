/*lequobuu*/
#include<iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int a, b;
    std::cin >> a >> b;

    int c = b - a;

    if(c <= 3){
        std::cout << c * 20000 << " VND";
    }
    else{
        std::cout << 3 * 20000 + (c - 3) * 16000 << " VND";
    }

    return 0;
}
