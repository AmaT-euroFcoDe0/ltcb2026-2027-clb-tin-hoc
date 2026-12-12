/*lequobuu*/
#include<bits/stdc++.h>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int n;
    std::cin >> n;

    bool flag = true;

    if(n < 2){
        flag = false;
    }
    else{
        for(int i = 2; i * i <= n; ++i){
            if(n % i == 0){
                flag = false;
                break;
            }
        }
    }

    std::cout << (flag ? "la so nguyen to" : "khong la so nguyen to");

    return 0;
}
