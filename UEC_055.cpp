/*lequobuu*/
#include<bits/stdc++.h>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    ll n, sum {0};
    std::cin >> n;

    for(ll i = 1; i < n / i; ++i){
        if(n % i == 0){
            sum += i;
            if(i != 1) sum += n / i;
        }
    }

    std::cout << ((n > 0 && n == sum) ? "la so hoan hao" : "khong la so hoan hao");

    return 0;
}
