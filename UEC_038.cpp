/*lequobuu*/
#include<bits/stdc++.h>
#define ll long long

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    ll n;
    std::cin >> n;

    std::string a[] = {"Canh", "Tan", "Nham", "Quy", "Giap", "At", "Binh", "Dinh", "Mau", "Ky"};
    std::string b[] = {"Than", "Dau", "Tuat", "Hoi", "Ty", "Suu", "Dan", "Meo", "Thin", "Ty", "Ngo", "Mui"};

    std::cout << a[(n % 10 + 10) % 10] << " " << b[(n % 12 + 12) % 12];

    return 0;
}
