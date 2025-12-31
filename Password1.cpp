#include <iostream>
using namespace std;

int main() 
   {
    string Password = "Zest";
    string input;
    int attempts = 3;
    int choice;

    while (attempts > 0) 
	{

        cout << "Enter Password To Continue: ";
        cin >> input;

        if (input == Password) 
		{
            cout << "Password is Correct. Access Granted!" << endl;
            cout << "====== Menu ======" << endl;
            cout << "1. Sum" << endl;
            cout << "2. Subtraction" << endl;
            cout << "Enter Choice: ";
            cin >> choice;

            int num1, num2;

            switch (choice)
			 {
                case 1: 
				{
                    cout << "Enter First Number: ";
                    cin >> num1;
                    cout << "Enter Second Number: ";
                    cin >> num2;
                    cout << "Sum is: " << num1 + num2 << endl;
                    break;
                }

                case 2: 
				{
                    cout << "Enter First Number: ";
                    cin >> num1;
                    cout << "Enter Second Number: ";
                    cin >> num2;
                    cout << "Subtraction is: " << num1 - num2 << endl;
                    break;
                }

                default:
                    cout << "Invalid Choice!" << endl;
            }
            return 0;  
        } 
        else 
		{
            attempts--;
            cout << "Wrong Password. Attempts Left: " << attempts << endl;
        }
    }

    cout << "Access Denied. Program Locked." << endl;
    return 0;
}

