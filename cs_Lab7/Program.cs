using System;
using MathLibrary;

namespace ConsoleApp
{
    class Program
    {
        static void Main(string[] args)
        {
            Console.Write("Enter the number of objects (array): ");
            if (!int.TryParse(Console.ReadLine(), out int n) || n <= 0)
            {
                Console.WriteLine("Error: Please enter a positive integer.");
                return;
            }

            ExpressionCalculator[] calculators = new ExpressionCalculator[n];

            for (int i = 0; i < n; i++)
            {
                Console.WriteLine($"\n--- Object #{i + 1} ---");
                try
                {
                    Console.Write("Enter a: ");
                    double a = Convert.ToDouble(Console.ReadLine());
                    Console.Write("Enter b: ");
                    double b = Convert.ToDouble(Console.ReadLine());
                    Console.Write("Enter c: ");
                    double c = Convert.ToDouble(Console.ReadLine());

                    calculators[i] = new ExpressionCalculator(a, b, c);

                    double result = calculators[i].Calculate();
                    Console.WriteLine($"Calculation result Y = {result}");
                }
                catch (FormatException)
                {
                    Console.WriteLine("Input error: Please enter numbers only.");
                    i--;
                }
                catch (DivideByZeroException ex)
                {
                    Console.WriteLine($"Math error: {ex.Message}");
                }
                catch (InvalidOperationException ex)
                {
                    Console.WriteLine($"Math error: {ex.Message}");
                }
                catch (Exception ex)
                {
                    Console.WriteLine($"Unknown error: {ex.Message}");
                }
            }
            Console.WriteLine("\nProgram execution completed.");
        }
    }
}