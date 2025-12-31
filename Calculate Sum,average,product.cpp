#include<iostream>
using namespace std;
int main()
{
	cout << "Shaheryar Khan  SAP Id:72775." << endl;
	int a, b, c, d,sum,multiply,average;
	cout << "enter first number " << endl;
	cin >> a;
	cout << "enter second number " << endl;
	cin >> b;
	cout << "enter third number " << endl;
	cin >> c;
	cout << "enter fourth number " << endl;
	cin >> d;
	sum = a + b + c + d;
	cout << " sum of four numbers is:\n" << sum << endl;
	multiply = a * b * c * d;
	cout << " product of four numbers is:\n" << multiply << endl;
	average = sum / 4;
	cout << " average of four numbers is:\n" << average << endl;
	return 0;

}
