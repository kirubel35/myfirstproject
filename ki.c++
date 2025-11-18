#include <iostream>

using namespace std;

double add(double num1, double num2) {
    return num1 + num2;
}

double subtract(double num1, double num2) {
    return num1 - num2;
}

double multiply(double num1, double num2) {
    return num1 * num2;
}

double divide(double num1, double num2) {
    if (num2 == 0.0) {
        cerr << "Error: Cannot divide by zero. Returning 0.0 as placeholder." << endl;
        return 0.0;
    }
    return num1 / num2;
}

int main() {
    double a = 25.0;
    double b = 5.0;
    double c = 0.0;

    cout << "--- C++ Calculator Operations ---" << endl;
    cout << "Operating on a = " << a << " and b = " << b << endl;
    cout << "---------------------------------" << endl;

    cout << "Add: " << a << " + " << b << " = " << add(a, b) << endl;
    cout << "Subtract: " << a << " - " << b << " = " << subtract(a, b) << endl;
    cout << "Multiply: " << a << " * " << b << " = " << multiply(a, b) << endl;
    cout << "Divide: " << a << " / " << b << " = " << divide(a, b) << endl;

    cout << "\nAttempting Division by Zero (" << a << " / " << c << "):" << endl;
    cout << "Divide: " << a << " / " << c << " = " << divide(a, c) << endl;

    return 0;
}