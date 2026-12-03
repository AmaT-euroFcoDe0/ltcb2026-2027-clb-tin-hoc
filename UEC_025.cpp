/*lequobuu*/
#include <iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int d, m, y;
    std::cin >> d >> m >> y;
    if(m == 1 || m == 2){
        m += 12;
        y -= 1;
    }
        
    int n = (d + 2 * m + (3 * (m + 1)) / 5 + y + (y / 4)) % 7;
        
    if(n == 0){
        std::cout << "Chu nhat";
    }
    else{
        std::cout << "Thu " << n + 1;
    }
    return 0;
}
