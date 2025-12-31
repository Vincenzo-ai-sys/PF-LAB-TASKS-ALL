#include<iostream>
using namespace std;
int main ()
{
	int choice ;
	 int Price ;
	 cout << "--------Menu-----------"<< endl;
	cout<<"1. Bread Rs = 100 "<< endl;
	cout << "2 . Milk Rs = 150 " << endl ;
	cout << "3. Eggs Rs = 200" << endl;
	cout << "4 . Juice Rs = 300 " << endl ;
	cout << "--------Menu-----------"<< endl;
	cout << "Enter youir choice ";
	cin >> choice ;
	switch (choice)
		{
			case '1' :cout<<" Price = 100" ; break;
			case 2 :cout << " Price = 150" ; break;
			case 3 :cout << " Price = 200" ; break;
			case 4 :cout << " Price = 300" ; break;
			default :
				cout <<"Invalid Choice "<< endl;
				return 0 ;
			}
		}

