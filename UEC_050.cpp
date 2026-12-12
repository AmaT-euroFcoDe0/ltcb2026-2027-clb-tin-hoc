/*lequobuu*/
#include<bits/stdc++.h>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int n;
    std::cin >> n;

    ll ans = 6000000 * std::pow((1 + 0.018), n);
    
    std::cout << ans;

    return 0;
}
