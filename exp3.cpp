#include <iostream>
using namespace std;

class Arithmetic
{
public:
    // Inline function
    inline int square(int a)
    {
        return a * a;
    }

    // Function with default argument
    int add(int a, int b = 10)
    {
        return a + b;
    }

    // Function overloading
    int multiply(int a, int b)
    {
        return a * b;
    }

    double multiply(double a, double b)
    {
        return a * b;
    }

    // Other arithmetic operations
    int subtract(int a, int b)
    {
        return a - b;
    }

    int divide(int a, int b)
    {
        return a / b;
    }
};

int main()
{
    Arithmetic obj;

    cout << "Addition (with 2 arguments): "
         << obj.add(20, 5) << endl;

    cout << "Addition (using default argument): "
         << obj.add(20) << endl;

    cout << "Subtraction: "
         << obj.subtract(20, 5) << endl;

    cout << "Division: "
         << obj.divide(20, 5) << endl;

    // Function overloading
    cout << "Multiplication (int): "
         << obj.multiply(5, 4) << endl;

    cout << "Multiplication (double): "
         << obj.multiply(5.5, 2.0) << endl;

    // Inline function
    cout << "Square (inline function): "
         << obj.square(5) << endl;

    return 0;
}
