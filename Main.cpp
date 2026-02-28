#include <iostream>
using namespace std;

int main()
{
    double num1, num2, result;
    char op;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter an operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> num2;

    if(op == '+')
        result = num1 + num2;
    else if(op == '-')
        result = num1 - num2;
    else if(op == '*')
        result = num1 * num2;
    else if(op == '/')
    {
        if(num2 != 0)
            result = num1 / num2;
        else
        {
            cout << "Error! Division by zero.";
            return 0;  // program stop
        }
    }
    else
    {
        cout << "Invalid operator!";
        return 0;
    }

    cout << "Result: " << result;
    return 0;
}