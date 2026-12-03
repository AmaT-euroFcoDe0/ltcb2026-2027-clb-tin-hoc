/*lequobuu*/
#include<iostream>
#include<iomanip>
#include<cmath>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    float a, b, c;
    std::cin >> a >> b >> c;

    float p = (a + b + c) / 2;

    std::cout << std::fixed << std::setprecision(2) << a + b + c << '\n' << std::sqrt(p * (p - a) * (p - b) * (p - c));

    return 0;
}
