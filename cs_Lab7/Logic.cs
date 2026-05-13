using System;

namespace MathLibrary
{
    public class ExpressionCalculator
    {
        public double A { get; private set; }
        public double B { get; private set; }
        public double C { get; private set; }

        public ExpressionCalculator(double a, double b, double c)
        {
            SetValues(a, b, c);
        }

        public void SetValues(double a, double b, double c)
        {
            A = a;
            B = b;
            C = c;
        }

        private double CalculateLog(double expressionValue)
        {
            if (expressionValue <= 0)
            {
                throw new ArgumentException("The value under the logarithm must be strictly greater than zero.");
            }
            return Math.Log(expressionValue);
        }

        public double Calculate()
        {
            if (C == 0)
            {
                throw new DivideByZeroException("Variable C is zero. Cannot perform division (b/c).");
            }

            double logResult;
            try
            {
                logResult = CalculateLog(A * B + 2);
            }
            catch (ArgumentException ex)
            {
                throw new InvalidOperationException($"Error in the numerator: {ex.Message}", ex);
            }

            double denominator = 41 - (B / C) + 1;

            if (denominator == 0)
            {
                throw new DivideByZeroException("The denominator of the fraction is zero.");
            }

            return (logResult * C) / denominator;
        }
    }
}