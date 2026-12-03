/*lequobuu*/
#include<iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int n;
    std::cin >> n;

    std::string s {std::to_string(n)};

    if(s.size() >= 3){
        std::cout << (n / 100) % 10;
    }
    else std::cout << "Nhap sai";

    return 0;
}
