#include <iostream>
using namespace std;
int main()
{
    cout << "Shaheryar Khan  SAP Id:72775." << endl;
	int n1;
	cout << "Enter a number:" << endl;
	cin >> n1;
	if (n1 > 0) {
		cout << "This number is POSITIVE." << endl;
	}
	else if (n1 < 0) {
		cout << "This number is NEGATIVE." << endl;
	}
	else {
		cout << "This number is ZERO." << endl;
	}
	return 0;
}
