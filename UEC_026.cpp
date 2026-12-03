/*lequobuu*/
#include <iostream>
#include <iomanip>

int main(){
    std::cin.tie(nullptr)->sync_with_stdio(false);

    double a, b;
    char c;
    if(!(std::cin >> a >> b >> c)) return 0;

    std::cout << std::fixed << std::setprecision(2);
    if(c == '+'){
        std::cout << a + b;
    }
    else if(c == '-'){
        std::cout << a - b;
    }
    else if(c == '*'){
        std::cout << a * b;
    }
    else if(c == '/'){
        if(b == 0){
            std::cout << "Loi chia cho 0";
        }
        else{
            std::cout << a / b;
        }
    }
    return 0;
}
