/*lequobuu*/
#include<bits/stdc++.h>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    std::string s;
    std::cin >> s;

    for(int i = s.size() - 1; i >= 0; --i){
        std::cout << s[i];
    }

    return 0;
}
