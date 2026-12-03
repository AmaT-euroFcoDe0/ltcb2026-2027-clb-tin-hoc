/*lequobuu*/
#include<iostream>
#include<iomanip>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    float a, b;
    std::cin >> a >> b;

    std::cout << std::fixed << std::setprecision(2) << (a + b) * 2 << '\n' << a * b;

    return 0;
}
