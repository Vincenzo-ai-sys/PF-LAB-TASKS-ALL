#include<iostream>
using namespace std;
int main()
{
	int m =  15;
	
	// Its The DO Body it will run first than check condition :
	
	do
	{
		cout<<m--;
		cout<<"\n";
		
	}
	// Now its condition of while so it will run after the upper condition : 
	
	while(m<6);
	return 0 ;
}
