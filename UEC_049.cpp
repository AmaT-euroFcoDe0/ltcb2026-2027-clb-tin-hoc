/*lequobuu*/
#include<bits/stdc++.h>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int a, b;
    std::cin >> a >> b;

    bool flag = false;

    for(int i = a; i <= b; ++i){
        int tram = i / 100;
        int chuc = (i / 10) % 10;
        int dvi = i % 10;

        if(chuc * 2 == tram + dvi){
            std::cout << i << '\n';
            flag = true;
        }
    }

    if(!flag){
        std::cout << -1;
    }

    return 0;
}
