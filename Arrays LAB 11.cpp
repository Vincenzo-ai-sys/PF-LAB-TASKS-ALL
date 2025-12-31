#include<iostream>;
using namespace std;
int main()
{
	cout << "Shaheryar Khan  SAP Id:72775." << endl;
	int marks[10];
	int sum;
	float avg;
	cout << "Enter marks :\n";
	for (int i = 0; i < 10; i++)
	{
		cin >> marks[i];
		marks[i] = i;
	}
	for (int i = 0; i < 10; i++) {
		cout << "marks [" << i << "] =" << marks[i] << endl;
		sum +=marks[i];
		avg = sum / 10;
		
	}
	cout << "Average is:" << avg;


	return 0;
}
