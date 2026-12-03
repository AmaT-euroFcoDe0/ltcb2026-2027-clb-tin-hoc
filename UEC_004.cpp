/*lequobuu*/
#include<iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    char n;
    std::cin >> n;

    std::cout << (int)n << '\n' 
              << (char)(n + 1) << " " << n + 1 << '\n'
              << (char)(n - 1) << " " << n - 1;

    return 0;
}
