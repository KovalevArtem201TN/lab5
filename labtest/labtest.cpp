#include <iostream>
#include <iomanip>
#include "../lab51/labhead.h"

int main()
{
    double a = 7.4;
    double b = 99.0;

    try
    {
        std::cout << std::fixed << std::setprecision(7);
        std::cout << "a + b = " << Mathfuncs::Mymathfuncs::Add(a, b) << std::endl;
        std::cout << "a - b = " << Mathfuncs::Mymathfuncs::Subtract(a, b) << std::endl;
        std::cout << "a * b = " << Mathfuncs::Mymathfuncs::Multiply(a, b) << std::endl;
        std::cout << "a / b = " << Mathfuncs::Mymathfuncs::Divide(a, b) << std::endl;
    }
    catch (const std::exception& ex)
    {
        std::cerr << "Error: " << ex.what() << std::endl;
        return 1;
    }

    return 0;
}