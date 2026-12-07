/*
#include <iostream>
using namespace std;

void displayMenu();
void getInput(char& operation, int& num1, int& num2);
void calculate(char operation, int num1, int num2, double& result);
void displayResult(char operation, int num1, int num2, double result);

int main()
{
    char operation;
    int num1 = 0, num2 = 0;
    double result = 0.0;
    char cont = 'y';

    displayMenu();

    while (cont == 'y' || cont == 'Y')
    {
        getInput(operation, num1, num2);

        if (operation == 'x' || operation == 'X')
            break;

        calculate(operation, num1, num2, result);
        displayResult(operation, num1, num2, result);

        cout << "Enter y or Y to continue : ";
        cin >> cont;
        cout << endl;
    }

    return 0;
}

void displayMenu()
{
    cout << "\n    MENU" << endl;
    cout << "************" << endl;
    cout << "+: Add" << endl;
    cout << "-: Substract" << endl;
    cout << "*: Multiply" << endl;
    cout << "/: Divide" << endl;
    cout << "x: Exit\n" << endl;
}

void getInput(char& operation, int& num1, int& num2)
{
    cout << "Enter your choice : ";
    cin >> operation;

    if (operation == 'x' || operation == 'X')
        return;

    cout << "Enter first number : ";
    cin >> num1;
    cout << "Enter second number : ";
    cin >> num2;
    cout << endl;
}

void calculate(char operation, int num1, int num2, double& result)
{
    switch (operation)
    {
    case '+':
        result = num1 + num2;
        break;
    case '-':
        result = num1 - num2;
        break;
    case '*':
        result = num1 * num2;
        break;
    case '/':
        if (num2 != 0)
            result = static_cast<double>(num1) / num2;
        else
        {
            cout << "Error: Division by zero!" << endl;
            result = 0;
        }
        break;
    default:
        cout << "Invalid operation!" << endl;
        result = 0;
        break;
    }
}

void displayResult(char operation, int num1, int num2, double result)
{
    if (operation == '/' && num2 == 0)
        return;

    cout << num1 << " " << operation << " " << num2 << " = " << result << "\n" << endl;
}
*/