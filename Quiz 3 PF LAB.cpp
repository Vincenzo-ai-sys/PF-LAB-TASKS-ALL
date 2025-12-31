#include <iostream>
using namespace std;
int main()
{
	cout << "Shaheryar Khan  SAP Id:72775." << endl;
	char g;
	cout << "Enter your grade:" << endl;
	cin >> g;
	switch (g) {
	case 'a': case 'A':
		cout << g << "<=90" << endl;
		break;
	case 'b':case 'B':
		cout << g << "80-89" << endl;
		break;
	case 'c':case'C':
		cout << g << "70-79" << endl;
		break;
	case 'd':case'D':
		cout << g << "60-69" << endl;
		break;
	case 'f':case'F':
		cout << g << "Below 60" << endl;
		break;
	default:
		cout << "Fail" << endl;


	}
	return 0;
}
