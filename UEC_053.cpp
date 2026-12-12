/*lequobuu*/
#include<bits/stdc++.h>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int n, count {0}, sum {0};
    std::cin >> n;

    for(int i = 1; i <= n; ++i){
        if(n % i == 0){
            std::cout << i << ' ';
            ++count;
            sum += i;
        }
    }

    std::cout << '\n' << count << '\n' << sum;

    return 0;
}
