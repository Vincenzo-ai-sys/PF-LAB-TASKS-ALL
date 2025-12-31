#include<iostream>
using namespace std;
int main ()
{
	int Et , St ;
	cout << "Enter starting Point ";
	cin >> St ;
	cout << "Enter ending point ";
	cin >> Et ;
	for(int table = St ; table = Et ; table++)
	{
		cout << "MUltiplication table of " << table << endl;
		
	}
	for(int i = 1 ; i<=10 ; i++)
	{
		cout << table << "x" << i << "=" << table * i << endl;
		
	}
	return 0;
	 
	
}
