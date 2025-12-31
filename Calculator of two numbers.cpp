#include<iostream>
using namespace std;
int main() 
{
	cout << "Shaheryar Khan  SAP Id:72775." << endl;
    char op;
    float num1, num2;
    cout << "Enter operator (+, -, *, /): " << endl;
    cin >> op;
    cout << "Enter two numbers: " << endl;
    cin >> num1 >> num2;
    switch (op) {
    case '+':
        cout << "Addition of two numbers:\n" << num1 + num2 << endl;
        break;
    case '-':
        cout << "Subtraction of two numbers:\n" << num1 - num2 << endl;
        break;
    case '*':
        cout << "Product of two numbers:\n" << num1 * num2 << endl;
        break;
    case '/':
        cout << "Division of two numbers:\n" << num1 / num2 << endl;
        if (num2 == 0) {
            cout << "Error: Division by zero" << endl;
        }
        break;
    default:
        cout << "Invalid operator" << endl;
    }
    return 0;
}
