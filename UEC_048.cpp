/*lequobuu*/
#include<bits/stdc++.h>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    std::string s;
    std::cin >> s;

    for(size_t i = 0; i < s.size(); ++i){
        if(s[i] != '0' && s[i] != '5'){
            std::cout << s[i];
        }
    }

    return 0;
}
