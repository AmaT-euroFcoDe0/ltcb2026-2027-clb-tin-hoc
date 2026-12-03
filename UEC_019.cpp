/*lequobuu*/
#include<iostream>
#include<iomanip>
#define Ae 9.82

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    float m;
    std::cin >> m;

    std::cout << std::fixed << std::setprecision(2) << m * Ae;

    return 0;
}
