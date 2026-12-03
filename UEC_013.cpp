/*lequobuu*/
#include<iostream>
#include<iomanip>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int s;
    std::cin >> s;

    int hh = s / 3600;

    int mm = (s % 3600) / 60;

    int ss = (s % 3600) % 60;

    std::cout << std::setw(2) << std::setfill('0') << hh << ":" << mm << ":" << ss;

    return 0;
}
