/*lequobuu*/
#include<iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int m, y;
    std::cin >> m >> y;

    if(m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12){
        std::cout << 31;
    }
    else if(m == 4 || m == 6 || m == 9 || m == 11){
        std::cout << 30;
    }
    else if(m == 2){
        if(y % 400 == 0 || y % 4 == 0 && y % 100 != 0) std::cout << 29;
        else std::cout << 28;
    }

    return 0;
}
