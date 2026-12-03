/*lequobuu*/
#include <iostream>
#include <cmath>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    ll n;
    std::cin >> n;

    if(n < 0){
        std::cout << "Khong phai so chinh phuong";
        return 0;
    }

    ll k = std::sqrt(n);
    
    if(k * k == n){
        std::cout << "La so chinh phuong";
    }
    else{
        std::cout << "Khong phai so chinh phuong";
    }
    return 0;
}
