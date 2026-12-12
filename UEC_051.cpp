/*lequobuu*/
#include<bits/stdc++.h>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    ll a, b;
    std::cin >> a >> b;

    a = std::abs(a);
    b = std::abs(b);

    while(b != 0){
        ll r = a % b;
        a = b;
        b = r;
    }

    std::cout << a;

    return 0;
}
