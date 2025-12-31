#include <iostream>
#include<cmath>//we use this for sine,cosine,squareroot and tangent.
using namespace std;
int main() {
	int your_choice;
	int n1, n2;
	float v1, v2;
	
	cout << "Muhammad Salman\nSAP ID: 72373\n";
	cout << "\n1.Addition of two integers\n";
	cout << "2.Subtraction of two integers\n";
	cout << "3.Multiplication of two integers\n";
	cout << "4.Division of two integers\n";
	cout << "5.Addition of two float numbers\n";
	cout << "6.Subtraction of two float numbers\n";
	cout << "7.Multiplication of two float numbers\n";
	cout << "8.Division of two float numbers\n";
	cout << "9.Sine\n";
	cout << "10.Cosine\n";
	cout << "11.Tangent\n";
	cout << "12.Square root\n";
	cout << "13.Square\n";
	cout << "14.Cube\n";
	cout << "15.Exit\n";

	cout << "\nEnter Your Choice:";
	cin >> your_choice;

	switch (your_choice) {
	case 1:
		cout << "Enter two integers:\n";
		cin >> n1 >> n2;
		cout << "Result:" << n1 + n2 << endl;
		break;
	case 2:
		cout << "Enter two integers:\n";
		cin >> n1 >> n2;
		cout << "Result:" << n1 - n2 << endl;
		break;
	case 3:
		cout << "Enter two integers:\n";
		cin >> n1 >> n2;
		cout << "Result:" << n1 * n2 << endl;
	case 4:
		cout << "Enter two integers:\n";
		cin >> n1 >> n2;
		if (n2 != 0)
			cout << "Result:" << n1 / n2 << endl;
		else
			cout << "Error! Try another number\n";
		break;
	case 5:
		cout << "Enter two float numbers:\n";
		cin >> v1 >> v2;
		cout << "Result:" << v1 + v2 << endl;
		break;
	case '6':
		cout << "Enter two float numbers:\n";
		cin >> v1 >> v2;
		cout << "Result:" << v1 - v2 << endl;
		break;
	case 7:
		cout << "Enter two float numbers:\n";
		cin >> v1 >> v2;
		cout << "Result:" << v1 * v2 << endl;
		break;
	case 8:
		cout << "Enter two float numbers:\n";
		cin >> v1 >> v2;
		if (v2 != 0)
			cout << "Result:" << v1 / v2 << endl;
		else
			cout << "Error! Try another number\n";
		break;
	case 9:
		cout << "Enter value for Sine:\n";
		cin >> v1;
		cout << "Sine:" << sin(v1) << endl;
		break;
	case 10:
		cout << "Enter value for Cosine:\n";
		cin >> v1;
		cout << "Cosine:" << cos(v1) << endl;
		break;
	case 11:
		cout << "Enter value for Tangent:\n";
		cin >> v1;
		cout << "Tangent:" << tan(v1) << endl;
		break;
	case 12:
		cout << "Enter number for Square Root\n";
		cin >> v1;
		cout << "Square Root:" << sqrt(v1) << endl;
		break;
	case 13:
		cout << "Enter number for Square:\n";
		cin >> v1;
		cout << "Square:" << v1 * v1 << endl;
		break;
	case 14:
		cout << "Enter number for Cube:\n";
		cin >> v1;
		cout << "Cube:" << v1 * v1 * v1 << endl;
		break;
	case 15:
		cout << "Exiting the Calculator..." << endl;
		break;
	default:
		cout << "\nYour Choice Is Invalid! Please Try Again ";

	}
	return 0;

}