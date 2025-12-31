#include<iostream>
using namespace std;
int main()
{
	cout << "Shaheryar Khan  SAP Id:72775." << endl;
	int DS, ICT, PF, ENG, ISL,obt,per;
	cout << "Enter your Discrete Structure marks" << endl;
	cin >> DS;
    cout << "Enter your ICT marks" << endl;
	cin >> ICT;
	cout << "Enter your Programming Fundamentals marks" << endl;
	cin >> PF;
	cout << "Enter your ENG marks" << endl;
	cin >> ENG;
	cout << "Enter your ISl marks" << endl;
	cin >> ISL;
	obt = DS + ICT + PF + ENG + ISL;
	cout << "Your obtained marks is:\n" << obt << endl;
	per = obt * 100 / 500;
	cout << "Your percentage is:\n" << per << endl;
	return 0;


}
