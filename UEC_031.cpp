/*lequobuu*/
#include <iostream>
#include <iomanip>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    ll hh, mm, ss, x;
    std::cin >> hh >> mm >> ss >> x;

    ll total = (hh * 3600 + mm * 60 + ss + x) % 86400;
        
    if(total < 0) total += 86400;

    ll h = total / 3600;
    ll m = (total % 3600) / 60;
    ll s = total % 60;

    std::cout << std::setfill('0') << std::setw(2) << h << ":"
              << std::setfill('0') << std::setw(2) << m << ":"
              << std::setfill('0') << std::setw(2) << s;
    return 0;
}
