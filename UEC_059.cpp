/*lequobuu*/
#include<bits/stdc++.h>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    ll n, sum {0};
    std::cin >> n;

    int k = std::to_string(n).size(); 

    ll tmp = n; 
    while(tmp > 0){
        int r = tmp % 10;
        sum += std::round(std::pow(r, k)); 
        tmp /= 10;
    }

    std::cout << ((sum == n) ? "la so Armstrong" : "khong la so Armstrong");

    return 0;
}
