#include <iostream>
using namespace std;

int main()
   {
    int salary[6];

    cout << "Enter salaries of 6 employees:\n";

    for(int i = 0; i < 6; i++) 
	
	{
        cout << "Enter salary " << i + 1 << ": ";
        cin >> salary[i];
    }

    cout << "\nSalaries you entered:\n";

    for(int i = 0; i < 6; i++)
    {
        cout << "Salary " << i + 1 << ": " << salary[i] << endl;
    }
    cout << "\nProgram By Shaheryar khan Sap id 72775\n";

    return 0;
}

