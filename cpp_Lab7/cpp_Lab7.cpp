#include <iostream>
#include <vector>
#include "ExpCalc.h"

using namespace std;

int main() {
    int n;
    cout << "Enter the number of objects (array): ";
    if (!(cin >> n) || n <= 0) {
        cout << "Error: Please enter a positive integer." << endl;
        return 1;
    }

    vector<ExpressionCalculator> calculators;

    for (int i = 0; i < n; i++) {
        cout << "\n--- Object #" << i + 1 << " ---" << endl;
        double a, b, c;

        cout << "Enter a: ";
        cin >> a;
        cout << "Enter b: ";
        cin >> b;
        cout << "Enter c: ";
        cin >> c;

        try {
            ExpressionCalculator calc(a, b, c);
            calculators.push_back(calc);

            double result = calc.Calculate();
            cout << "Calculation result Y = " << result << endl;
        }
        catch (const std::domain_error& ex) {
            cout << "Math error (division by zero): " << ex.what() << endl;
        }
        catch (const std::runtime_error& ex) {
            cout << "Calculation logic error: " << ex.what() << endl;
        }
        catch (const std::exception& ex) {
            cout << "Unknown error: " << ex.what() << endl;
        }
    }

    cout << "\nProgram execution completed." << endl;
    return 0;
}