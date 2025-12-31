#include <iostream>
using namespace std;
int main()
{
	cout << "Shaheryar Khan  SAP Id:72775." << endl;
	int n1, n2;
	cout << "Enter first number:" << endl;
	cin >> n1;
	cout << "Enter second number:" << endl;
	cin >> n2;
	if (n2 == n1 * n1) {
		cout << "The second number is square of first number:" << endl;
	}
	else {
		cout << "The second number is not the square of first number:" << endl;
	}
	return 0;
}
