#include<iostream>
using namespace std;
int main() 
{
	cout << "Shaheryar Khan  SAP Id:72775." << endl;
	int table, s_range, end_range;
	cout << "Enter your Table:";
	cin >> table;
	cout << "Starting range:";
	cin >> s_range;
	cout << "Ending range:";
	cin >> end_range;

	for (int i = s_range; i <= end_range; i++) {
		cout << table << "*" << i << "=" << table * i << endl;
	}
	return 0;
}
