#include <iostream>
#include <string>

bool palindrom(std::string a) {
    int n = a.length();
    for (int i = 0; i<n /2; i++) {
        if (a[i] != a[n - 1 - i]){
            return false;
        }
    }
    return true;
}

int main(){
    std::string a;
    std::cin >> a;
    if (palindrom(a)){
        std::cout << "палиндром" << std::endl;
    } else {
        std::cout << "не палиндром" << std::endl;
    }
    return 0;
}