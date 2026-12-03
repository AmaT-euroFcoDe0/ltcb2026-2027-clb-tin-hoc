/*lequobuu*/
#include<iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int n;
    std::cin >> n;

    if(n % 400 == 0 || n % 4 == 0 && n % 100 != 0){
        std::cout << "Nam nhuan";
    }
    else std::cout << "Khong phai nam nhuan";

    return 0;
}
