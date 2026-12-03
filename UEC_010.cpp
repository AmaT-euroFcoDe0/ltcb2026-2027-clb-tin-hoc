/*lequobuu*/
#include<iostream>
#include<iomanip>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    float a, b, c;
    std::cin >> a >> b >> c;

    std::cout << std::fixed << std::setprecision(2) << (a + b + c) / 3;

    return 0;
}
