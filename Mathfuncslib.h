#pragma once

#include <stdexcept>

namespace Mathfuncs
{
    class Mymathfuncs
    {
    public:
        // Возвращает a + b
        static double Add(double a, double b);

        // Возвращает a - b
        static double Subtract(double a, double b);

        // Возвращает a * b
        static double Multiply(double a, double b);

        // Возвращает a / b, бросает std::invalid_argument при делении на ноль
        static double Divide(double a, double b);
    };
}   