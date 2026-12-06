/*lequobuu*/
#include<iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    float d;
    std::cin >> d;

    float e = d * 0.4;

    if(e >= 3.6) std::cout << "Xuat sac";
    else if(e >= 3.2) std::cout << "Gioi";
    else if(e >= 2.5) std::cout << "Kha";
    else if(e >= 2.0) std::cout << "Trung binh";
    else if(e >= 1.0) std::cout << "Yeu";
    else std::cout << "Kem";

    return 0;
}
