#include<bits/stdc++.h>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    ll n;
    std::cin >> n;

    bool flag = true;

    for(ll i = 2; i <= n / i; ++i){
        if(n % i == 0){
            int count {0};
            while(n % i == 0){
                ++count;
                n /= i;
            }
            if(!flag) std::cout << " x ";
            std::cout << i << "^" << count;
            flag = false;
        }
    }

    if(n > 1){
        if(!flag) std::cout << " x ";
        std::cout << n << "^1";
    }

    return 0;
}
