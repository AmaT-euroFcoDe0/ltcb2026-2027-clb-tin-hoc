/*lequobuu*/
#include<iostream>
#include<iomanip>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    float a;
    std::cin >> a;

    std::cout << std::fixed << std::setprecision(2) << 4 * a << '\n' << a * a;

    return 0;
}
