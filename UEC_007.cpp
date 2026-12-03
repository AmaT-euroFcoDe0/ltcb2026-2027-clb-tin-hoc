/*lequobuu*/
#include<iostream>
#include<iomanip>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int n;
    std::cin >> n;

    std::cout << std::fixed << std::setprecision(2) << (5.0 / 9) * (n - 32);

    return 0;
}
