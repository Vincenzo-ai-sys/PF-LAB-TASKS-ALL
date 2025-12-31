#include<iostream>
using namespace std;
int main()
{
	int choice;
	int number;
	char alphabet;
	
	do {
		cout << "--------------------Demo Project Menu--------------------\n";
		cout << "\n1.Check weather a number is Even or Odd....\n";
		cout << "2.Check weather a number is Prime or Not....\n";
		cout << "3.Check weather an alphabet is Lower case or Upper case\n";//Input a single alphabet (character).
		cout << "4.Print the reverse multiplication table of a number\n";//Both the number and limit will be entered by the user.
		cout << "5.Print a Descending Right-Angled Triangle pattern using '*'\n";
		cout << "6.Exit from menu\n" << endl;
		cout << "---------------------------------------------------------\n";

		cout << "\nEnter your choice from above menu:\n";
		cin >> choice;

		switch (choice)
		{
		case 1:
			cout << "Enter number:\n";
			cin >> number;
			if (number % 2 == 0)
			{
				cout << number << " is Even\n";
			}
			else
				cout << number << " is Odd\n";
			break;


		case 2:
			cout << "Enter number:\n";
			cin >> number;
			int i;
			for (i = 2; i <= number / 2; i++)
			{
				if (number % i == 0) {
					break;
				}
			}
			if (number <= 1) {
				cout << number << " is not a Prime Number\n";
			}
			else if (i > number / 2) {
				cout << number << " is a Prime Number\n";
			}
			else
				cout << number << " is not a Prime Number\n";
			break;


		case 3:
			cout << "Enter your alphabet (character):\n";
			cin >> alphabet;
			if (alphabet >= 'a' && alphabet <= 'z')
			{
				cout << alphabet << " is Lower Case\n";
			}
			else if (alphabet >= 'A' && alphabet <= 'Z')
			{
				cout << alphabet << " is Upper Case\n";
			}
			else
				cout << "Invalid Entry Please Try Again\n";
			break;


		case 4:
			int limit;
			cout << "Enter number:\n";
			cin >> number;
			cout << "Enter limit:\n";
			cin >> limit;
			while (limit >= 1)
			{
				cout << number << "*" << limit << "=" << (number * limit) << endl;
				limit--;
			}
			break;


		case 5:
			for (int i = 1; i <= 5; i++)
			{
				for (int j = 5; j >= i; j--)
				{
					cout << "*";
				}
				cout << endl;			}
			break;


		case 6:
			cout << "Thanks for using Demo Project Menu.....Bye....\n";
			break;


		default:
			cout << "Invalid choice entry please try again....\n";
		}


	} while (choice != 6);
	
	cout << "Shaheryar Khan  SAP Id:72775." << endl;

	return 0;
}
