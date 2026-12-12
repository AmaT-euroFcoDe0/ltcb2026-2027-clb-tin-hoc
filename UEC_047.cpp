/*lequobuu*/
#include<bits/stdc++.h>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    std::string s;
    std::cin >> s;

    bool flag = true;

    for(size_t i = 0; i < s.size() / 2; ++i){
        if(s[i] != s[s.size() - 1 - i]){
            flag = false;
            break;
        }
    }
    std::cout << (flag ? "La so doi xung" : "Khong phai so doi xung");

    return 0;
}
