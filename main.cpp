#include <iostream>
#include "Calculator.h"

int main() {
    Calculator calc;
    std::cout << "Result 3 + 5: " << calc.Add(3, 5) << std::endl;
    std::cout << "Result for 5 + 6: " << calc.Add(5, 6) << std::endl;
    std::cout << "Result for 15 - 4: " << calc.Sub(15, 4) << std::endl;
    std::cout << "Result for 5^2: " << calc.Square(5) << std::endl;
}
