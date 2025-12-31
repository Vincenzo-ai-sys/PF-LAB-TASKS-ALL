#include<iostream>
using namespace std;
int main() 
{
	cout << "Shaheryar Khan  SAP Id:72775." << endl;
	int n1, n2, n3;
	cout << "Enter three numbers:" << endl;
	cin >> n1 >> n2 >> n3;
	if (n1 > n2) {
		if (n1 > n3)
			cout << "Maximmum number is:" << n1 << endl;
		else
			cout << "Maximmum number is:" << n3 << endl;

	}
	else {
		if (n2 > n3)
			cout << "Maximum number is:" << n2 << endl;
		else
			cout << "Maximum number is:" << n3 << endl;
	}
	return 0;
}
