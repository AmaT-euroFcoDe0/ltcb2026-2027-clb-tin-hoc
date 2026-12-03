/*lequobuu*/
#include <iostream>
#include <algorithm>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);
    
    ll a, b, c;
    std::cin >> a >> b >> c;
    
    if(a < b) std::swap(a, b);
    if(a < c) std::swap(a, c);
    if(b < c) std::swap(b, c);

    std::cout << a << '\n' << b << '\n' << c;
    return 0;
}
