/*lequobuu*/
#include<iostream>
#include<iomanip>
#define PI 3.14159

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    float r;
    std::cin >> r;

    std::cout << std::fixed << std::setprecision(2) << 2 * PI * r << '\n' << PI * r * r;

    return 0;
}
