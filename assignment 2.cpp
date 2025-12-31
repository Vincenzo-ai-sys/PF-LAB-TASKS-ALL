#include <iostream>
using namespace std;

int main()
 {
    int marks[10];
    int sum = 0;
    float avg;

    cout << "Enter quiz marks of 10 students:\n";

    for(int i = 0; i < 10; i++)
	 {
        cout << "Enter marks for student " << i + 1 << ": ";
        cin >> marks[i];
        sum += marks[i];
    }
  
    avg = sum / 10.0;

    cout << "\nTotal Marks = " << sum << endl;
    cout << "Average Marks = " << avg << endl;
    cout << "\n Program by Shaheryar Khan Sap ID 72775 : \n";
    return 0;
}

