#include<iostream>
using namespace std;
int main()
{
	int m = 5 , n  ;
	while ( m >= 1 )
	{
		n = 1;
		while( n<=m)
		{
			cout << "*";
			n++;
		}
		cout << endl;
		m-- ;
	}
	return 0 ;
}
