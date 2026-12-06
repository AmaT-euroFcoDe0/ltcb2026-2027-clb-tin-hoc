/*lequobuu*/
#include<bits/stdc++.h>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    ll t, p, c;
    std::cin >> t >> p >> c;

    if(t == 1){
        std::cout << p * c;
    }
    else if(t == 2){
        int page = (p + 1) / 2;
        std::cout << page * c;
    }

    return 0;
}
