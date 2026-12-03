/*lequobuu*/
#include<iostream>
#include<cmath>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    ll a, b, c;
    std::cin >> a >> b >> c;

    if(a > 0 && b > 0 && c > 0 &&a + b > c && b + c > a && a + c > b){
        if(a == b && b == c){
            std::cout << "Tam giac deu";
        }
        else if(a == b || b == c || c == a){
            std::cout << "Tam giac can";
        }
        else if(a * a + b * b == c * c || b * b + c * c == a * a || a * a + c * c == b * b){
            std::cout << "Tam giac vuong";
        }
        else std::cout << "Tam giac thuong";
    }
    else std::cout << "Khong phai tam giac";

    return 0;
}
