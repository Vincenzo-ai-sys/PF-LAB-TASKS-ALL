#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int choice;
    double num1, num2;


        cout << "\n===== Simple Calculator =====" << endl;
        cout << "1. Add (Integers)" << endl;
        cout << "2. Subtract (Integers)" << endl;
        cout << "3. Multiply (Integers)" << endl;
        cout << "4. Divide (Integers)" << endl;
        cout << "5. Add (Float)" << endl;
        cout << "6. Subtract (Float)" << endl;
        cout << "7. Multiply (Float)" << endl;
        cout << "8. Divide (Float)" << endl;
        cout << "9. Sine" << endl;
        cout << "10. Cosine" << endl;
        cout << "11. Tangent" << endl;
        cout << "12. Square Root" << endl;
        cout << "13. Square" << endl;
        cout << "14. Cube" << endl;
        cout << "15. Exit" << endl;
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter two integers: ";
                cin >> num1 >> num2;
                cout << "Result = " << (int)(num1 + num2) << endl;
                break;
            case 2:
                cout << "Enter two integers: ";
                cin >> num1 >> num2;
                cout << "Result = " << (int)(num1 - num2) << endl;
                break;
            case 3:
                cout << "Enter two integers: ";
                cin >> num1 >> num2;
                cout << "Result = " << (int)(num1 * num2) << endl;
                break;
            case 4:
                cout << "Enter two integers: ";
                cin >> num1 >> num2;
                if (num2 != 0)
                    cout << "Result = " << (int)(num1 / num2) << endl;
                else
                    cout << "Division by zero not allowed!" << endl;
                break;
            case 5:
                cout << "Enter two floating numbers: ";
                cin >> num1 >> num2;
                cout << "Result = " << num1 + num2 << endl;
                break;
            case 6:
                cout << "Enter two floating numbers: ";
                cin >> num1 >> num2;
                cout << "Result = " << num1 - num2 << endl;
                break;
            case 7:
                cout << "Enter two floating numbers: ";
                cin >> num1 >> num2;
                cout << "Result = " << num1 * num2 << endl;
                break;
            case 8:
                cout << "Enter two floating numbers: ";
                cin >> num1 >> num2;
                if (num2 != 0)
                    cout << "Result = " << num1 / num2 << endl;
                else
                    cout << "Division by zero not allowed!" << endl;
                break;
            case 9:
                cout << "Enter angle in radians: ";
                cin >> num1;
                cout << "sin(" << num1 << ") = " << sin(num1) << endl;
                break;
            case 10:
                cout << "Enter angle in radians: ";
                cin >> num1;
                cout << "cos(" << num1 << ") = " << cos(num1) << endl;
                break;
            case 11:
                cout << "Enter angle in radians: ";
                cin >> num1;
                cout << "tan(" << num1 << ") = " << tan(num1) << endl;
                break;
            case 12:
                cout << "Enter a number: ";
                cin >> num1;
                cout << "Square root = " << sqrt(num1) << endl;
                break;
            case 13:
                cout << "Enter a number: ";
                cin >> num1;
                cout << "Square = " << pow(num1, 2) << endl;
                break;
            case 14:
                cout << "Enter a number: ";
                cin >> num1;
                cout << "Cube = " << pow(num1, 3) << endl;
                break;
            case 15:
                cout << "Exiting calculator... Goodbye!" << endl;
                break;
            default:
                cout << "Invalid option! Try again." << endl;
        }
            cout << "Program by Shaheryar khan SAP ID : 72775 "<< endl ;

    return 0;
}

