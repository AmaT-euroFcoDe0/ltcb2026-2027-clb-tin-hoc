/*lequobuu*/
#include <iostream>
#define ll long long

int main(){
    ll a, b;
    if (!(std::cin >> a >> b)) return 0;

    ll c = b - a;
    ll tien {0};

    if(c > 400){
        tien = 100 * 550 + 50 * 1110 + 50 * 1470 + 100 * 1600 + 100 * 1720 + (c - 400) * 1780;
    }
    else if(c >= 301){
        tien = 100 * 550 + 50 * 1110 + 50 * 1470 + 100 * 1600 + (c - 300) * 1720;
    }
    else if(c >= 201){
        tien = 100 * 550 + 50 * 1110 + 50 * 1470 + (c - 200) * 1600;
    }
    else if(c >= 151){
        tien = 100 * 550 + 50 * 1110 + (c - 150) * 1470;
    }
    else if(c >= 101){
        tien = 100 * 550 + (c - 100) * 1110;
    }
    else if(c >= 0){
        tien = c * 550;
    }

    std::cout << c << " kWh\n";
    std::cout << tien << " VND";

    return 0;
}
