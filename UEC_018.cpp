/*lequobuu*/
#include<iostream>
#include<iomanip>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    float m, v;
    std::cin >> m >> v;

    std::cout << std::fixed << std::setprecision(2) << (m * v * v) / 2;

    return 0;
}
