/*lequobuu*/
#include <bits/stdc++.h>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    std::string n;
    std::cin >> n;

    ll sum {0};
    for(char c : n){
        sum += c - '0';
    }

    std::cout << n.size() << '\n' << sum;

    return 0;
}
