#include <iostream>
using namespace std;

// Function declarations
double add(double, double);
double sub(double, double);
double mul(double, double);
double divi(double, double);   // renamed to avoid conflict
double power(double);
void menu(void);

int main()
{
    cout << "Project By Shaheryar Khan 72775:" << endl;

    double n1 = 0, n2 = 0;
    double result = 0;
    int choice = 0;

    cout << "Enter two numbers:" << endl;
    cin >> n1 >> n2;

    menu();

    cout << "Now enter choice:" << endl;
    cin >> choice;

    switch (choice)
    {
    case 1:
        result = add(n1, n2);
        cout << "Addition of " << n1 << " + " << n2 << " = " << result << endl;
        break;

    case 2:
        result = sub(n1, n2);
        cout << "Subtraction of " << n1 << " - " << n2 << " = " << result << endl;
        break;

    case 3:
        result = mul(n1, n2);
        cout << "Multiplication of " << n1 << " * " << n2 << " = " << result << endl;
        break;

    case 4:
        if (n2 == 0)
            cout << "Error: Division by zero is not allowed" << endl;
        else
        {
            result = divi(n1, n2);
            cout << "Division of " << n1 << " / " << n2 << " = " << result << endl;
        }
        break;

    case 5:
        result = power(n1);
        cout << "Power of " << n1 << " = " << result << endl;
        break;

    default:
        cout << "Invalid Choice. Please Try Again." << endl;
    }

    return 0;
}

// Menu function
void menu(void)
{
    cout << "\n----------Arithmetic Operations----------\n";
    cout << "1. ADDITION (+)\n";
    cout << "2. SUBTRACTION (-)\n";
    cout << "3. MULTIPLICATION (*)\n";
    cout << "4. DIVISION (/)\n";
    cout << "5. POWER (Square)\n";
    cout << "----------------------------------------\n";
}

// Function definitions
double add(double n1, double n2)
{
    return n1 + n2;
}

double sub(double n1, double n2)
{
    return n1 - n2;
}

double mul(double n1, double n2)
{
    return n1 * n2;
}

double divi(double n1, double n2)
{
    return n1 / n2;
}

double power(double n1)
{
    return n1 * n1;
}

