/*lequobuu*/
#include<iostream>
#include<iomanip>
#define PI 3.14159

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int n;
    std::cin >> n;

    std::cout << std::fixed << std::setprecision(4) << n * (PI / 180);

    return 0;
}
