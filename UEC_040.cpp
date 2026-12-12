/*lequobuu*/
#include <bits/stdc++.h>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    double a, b;
    std::cin >> a >> b;

    if(a == 0){
        if(b == 0){
            std::cout << "Vo so nghiem";
        }
        else{
            std::cout << "Vo nghiem";
        }
    }
    else{
        double x = - b / a;
        if(x == 0) x = 0;
        std::cout << std::fixed << std::setprecision(2) << x;
    }

    return 0;
}
