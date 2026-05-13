#pragma once
#include <stdexcept>

class ExpressionCalculator {
private:
    double a, b, c;
    double CalculateLog(double expressionValue) const;

public:
    ExpressionCalculator(double a, double b, double c);
    double GetA() const;
    double GetB() const;
    double GetC() const;
    void SetValues(double a, double b, double c);
    double Calculate() const;
};