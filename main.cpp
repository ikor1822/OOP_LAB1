#include <iostream>
#include <string>
#include "include/palin.h"

int main(){
    std::string a;
        std::cin >> a;
    if (palin(a)){
        std::cout << "палиндром" << std::endl;
    } else {
        std::cout << "не палиндром" << std::endl;
    }
    return 0;
}
