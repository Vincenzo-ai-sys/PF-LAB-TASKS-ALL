#include <iostream>
using namespace std;
int main()
{
	cout << "Shaheryar Khan  SAP Id:72775." << endl;
	int temp;
	cout << "Enter temperature:" << endl;
	cin >> temp;
	if (temp >= 35) {
		cout << "It is a hot day" << endl;
	}
	else if (temp <= 25) {
		cout << "It is a cool day" << endl;
	}
	else if (temp > 25 || temp < 35) {
		cout << "It is a pleasant day" << endl;
	}

	return 0;
}
