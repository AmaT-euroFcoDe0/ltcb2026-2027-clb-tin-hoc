/*lequobuu*/
#include<iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int t;
    std::cin >> t;

    if(t >= 6) std::cout << "40000 VND";
    else if(t >= 18) std::cout << "70000 VND";
    else if(t >= 60) std::cout << "30000 VND";
    else std::cout << "Mien phi";

    return 0;
}
