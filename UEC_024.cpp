/*lequobuu*/
#include<iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    std::string n;
    std::cin >> n;

    if(n == "keo") std::cout << "bua";
    else if(n == "bua") std::cout << "bao";
    else if(n == "bao") std::cout << "keo";

    return 0;
}
