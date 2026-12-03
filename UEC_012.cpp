/*lequobuu*/
#include<iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int n;
    std::cin >> n;

    std::cout << n % 10 + (n / 10) % 10 + (n / 100) % 10 + n / 1000;

    return 0;
}
