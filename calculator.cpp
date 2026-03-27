#include <iostream>
using namespace std;

// Function prototypes
int Addition(int, int);
int Subtraction(int, int);
int Multiplication(int, int);
int Division(int, int);

int main()
{
    cout << "My calculator" << endl;
    int n;
    int a, b;

    cout << "Select operation (1=add, 2=sub, 3=mul, 4=div): ";
    cin >> n;

    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    switch (n)
    {
    case 1:
        cout << "Addition Operation Performed!" << endl;
        cout << a << " + " << b << " = " << Addition(a, b) << endl;
        break;
    case 2:
        cout << "Subtraction Operation Performed!" << endl;
        cout << a << " - " << b << " = " << Subtraction(a, b) << endl;
        break;
    case 3:
        cout << "Multiplication Operation Performed!" << endl;
        cout << a << " * " << b << " = " << Multiplication(a, b) << endl;
        break;
    case 4:
        if (b != 0)
        {
            cout << "Division Operation Performed!" << endl;
            cout << a << " / " << b << " = " << Division(a, b) << endl;
        }
        else
        {
            cout << "Error: Division by zero!" << endl;
        }
        break;
    default:
        cout << "Error: Invalid operation!" << endl;
    }
}

int Addition(int num1, int num2)
{
    return num1 + num2;
}

int Subtraction(int num1, int num2)
{
    return num1 - num2;
}

int Multiplication(int num1, int num2)
{
    return num1 * num2;
}

int Division(int num1, int num2)
{
    return num1 / num2;
}