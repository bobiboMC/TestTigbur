#pragma once
#include <stdexcept>

double calculate(double num1, char op, double num2)
{
    switch (op)
    {
    case '+':
        return num1 + num2;

    case '-':
        return num1 - num2;

    case '*':
        return num1 * num2;

    case '/':
        if (num2 == 0)
            throw std::invalid_argument("Division by zero");

        return num1 / num2;

    default:
        throw std::invalid_argument("Invalid operator");
    }
}
