/*lequobuu*/
#include<iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    char n;
    std::cin >> n;

    if((n >= 'a' && n <= 'z') || (n >= 'A' && n <= 'Z')){
        std::cout << "La chu cai";
    }
    else std::cout << "Khong phai chu cai";

    return 0;
}
