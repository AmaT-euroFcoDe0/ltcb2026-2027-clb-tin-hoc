/*lequobuu*/
#include<iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int a, b;
    std::cin >> a >> b;

    std::cout << a + b << '\n';
    std::cout << a - b << '\n';
    std::cout << a * b << '\n';
    std::cout << a / b << '\n';
    std::cout << a % b;

    return 0;
}
