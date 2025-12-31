#include <iostream>
using namespace std;
int main()
{
	cout << "Shaheryar Khan  SAP Id:72775." << endl;
	int num,hours,min,sec;
	cout << "\nEnter Number:\n";
	cin >> num;
	hours = num /3600;
	min = (num % 3600)/60;
	sec = num % 60;
	cout << hours << "hrs" << min << "mins" << sec << "secs";
	return 0;

}
