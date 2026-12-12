/*lequobuu*/
#include<bits/stdc++.h>
#define ll long long

int main(){
    std::cin.tie(NULL)->sync_with_stdio(false);

    int n;
    std::cin >> n;

    ll a {0}, b {1};

    for(int i = 0; i < n; ++i){
        std::cout << a << ' ';

        ll c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
