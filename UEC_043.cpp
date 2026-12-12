/*lequobuu*/
#include<bits/stdc++.h>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int n;
    std::cin >> n;

    for(int i = 1; i <= 10; ++i){
        std::cout << n << " x " << i << " = " << n * i << '\n';
    }

    return 0;
}
