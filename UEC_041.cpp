/*lequobuu*/
#include<bits/stdc++.h>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int n, suml {0}, sumc {0};
    std::cin >> n;

    for(int i = 1; i <= n; ++i){
        if(i % 2 != 0){
            suml += i;
        }
        else sumc += i;
    }
    std::cout << sumc << '\n' << suml;

    return 0;
}
