#include<iostream>
using namespace std;
int main()
{
	cout << "Shaheryar Khan  SAP Id:72775." << endl;
	int quiz[10];
	float sum=0, avg;
	cout << "Enter quiz marks of 10 students:\n";
	for (int i = 0; i < 10; i++)
	{
		cin >> quiz[i];
	}
	cout << "Average of 10 students quiz marks is:\n";
	for (int i = 0; i < 10; i++)
	{
		sum += quiz[i];
		
	}
	avg = sum / 10;
	cout << avg;
}
