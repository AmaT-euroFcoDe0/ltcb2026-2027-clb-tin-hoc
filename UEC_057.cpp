/*lequobuu*/
#include<bits/stdc++.h>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int a, b, suma {0}, sumb {0};
    std::cin >> a >> b;

    for(int i = 1; i < a; ++i){
        if(a % i == 0) suma += i;
    }

    for(int i = 1; i < b; ++i){
        if(b % i == 0) sumb += i;
    }

    std::cout << ((suma == b && sumb == a) ? "la cap ban be" : "khong la cap ban be");

    return 0;
}
