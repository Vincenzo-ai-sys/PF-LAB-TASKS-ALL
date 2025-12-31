#include <iostream>
using namespace std;

int main()
{
    cout << "Shaheryar Khan  SAP Id:72775." << endl;
    int students, feeperstudent, totalfee;

    cout << "enter total number of students: ";
    cin >> students;

    cout << "enter fee per student: ";
    cin >> feeperstudent;

    totalfee = students * feeperstudent;

    cout << "total fee collected from the class = " << totalfee << endl;

    return 0;
}
