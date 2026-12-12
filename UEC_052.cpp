/*lequobuu*/
#include<bits/stdc++.h>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    ll a, b;
    std::cin >> a >> b;

    a = std::abs(a);
    b = std::abs(b);

    if(a == 0 || b == 0){
        std::cout << 0;
        return 0;
    }

    ll A = a, B = b;

    while(b != 0){
        ll r = a % b;
        a = b;
        b = r;
    }

    ll bcnn = (A / a) * B;
    std::cout << bcnn;

    return 0;
}
