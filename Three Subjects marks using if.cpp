#include <iostream>
using namespace std;
int main()
{
	cout << "Shaheryar Khan  SAP Id:72775." << endl;
	float m1, m2, m3, average;
	cout << "Enter 3 subjects marks:" << endl;
	cin >> m1>> m2>> m3;
	average = m1 + m2 + m3 / 3;
		if (average > 80) {
			cout << "You are above standard.\nAdmission Granted" << endl;

		}
	return 0;
}
