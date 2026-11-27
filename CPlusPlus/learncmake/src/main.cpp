#include <iostream>
#include "../inc/mylib.h"

int main() {
   
    fun_print();
    std::cout << "Addition: " << fun_add(5, 3) << std::endl;
    std::cout << "Subtraction: " << fun_subtract(5, 3) << std::endl;
    std::cout << "Multiplication: " << fun_multiply(5, 3) << std::endl;
    std::cout << "Division: " << fun_divide(5, 3) << std::endl;

    return 0;
}