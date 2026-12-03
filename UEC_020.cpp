/*lequobuu*/
#include<iostream>
#include<iomanip>
#include<cmath>
#define e 2.71828
#define k 0.0367

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    float t;
    std::cin >> t;

    std::cout << std::fixed << std::setprecision(2) << (150 - 60) * std::pow(e, - k * t) + 60;

    return 0;
}
