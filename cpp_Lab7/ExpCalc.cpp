#include "ExpCalc.h"
#include <cmath>
#include <string>

ExpressionCalculator::ExpressionCalculator(double a, double b, double c) {
    SetValues(a, b, c);
}

double ExpressionCalculator::GetA() const { return a; }
double ExpressionCalculator::GetB() const { return b; }
double ExpressionCalculator::GetC() const { return c; }

void ExpressionCalculator::SetValues(double a, double b, double c) {
    this->a = a;
    this->b = b;
    this->c = c;
}

double ExpressionCalculator::CalculateLog(double expressionValue) const {
    if (expressionValue <= 0) {
        throw std::invalid_argument("The value under the logarithm must be strictly greater than zero.");
    }
    return std::log(expressionValue);
}

double ExpressionCalculator::Calculate() const {
    if (c == 0) {
        throw std::domain_error("Variable C is zero. Division (b/c) is impossible.");
    }

    double logResult;
    try {
        logResult = CalculateLog(a * b + 2);
    }
    catch (const std::invalid_argument& ex) {
        throw std::runtime_error(std::string("Error in the numerator: ") + ex.what());
    }

    double denominator = 41 - (b / c) + 1;

    if (denominator == 0) {
        throw std::domain_error("The denominator of the fraction is zero.");
    }

    return (logResult * c) / denominator;
}