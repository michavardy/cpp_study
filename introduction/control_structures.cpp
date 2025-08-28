#include <iostream>

int main() {
    int num = 0;
    
    if (num > 0) {
        std::cout << "Number is positive." << std::endl;
    }
    else if (num < 0){
        std::cout << "number is negative" << std::endl;
    }
    else{
        std::cout << "number is zero" << std::endl;
    }

    return 0;
}