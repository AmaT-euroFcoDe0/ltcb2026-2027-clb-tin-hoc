/*lequobuu*/
#include<iostream>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    int d, m, y;
    std::cin >> d >> m >> y;

    bool flag = false;

    if(d >= 1 && y >= 1){
        if(m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12){
            if(d <= 31) flag = true;
        }
        else if(m == 4 || m == 6 || m == 9 || m == 11){
            if(d <= 30) flag = true;
        }
        else if(m == 2){
            if(y % 400 == 0 || y % 4 == 0 && y % 100 != 0){
                if(d <= 29) flag = true;
            }
            else{
                if(d <= 28) flag = true;
            }
        }
    }

    if(flag == true){
        std::cout << "Hop le";
    }
    else std::cout << "Khong hop le";

    return 0;
}
