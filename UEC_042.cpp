/*lequobuu*/
#include <bits/stdc++.h>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    ll a, b;
    std::cin >> a >> b;

    if(a == 1){
        std::cout << 1 << '\n';
        return 0;
    }

    ll res = 1;

    for(ll i = 1; i <= b; ++i){
        res *= a;
    }

    std::cout << res << '\n';
    
    return 0;
}
