#include <iostream>
using namespace std;

int main() {
    int choice;
    
        cout << "\n===== Time Converter =====" << endl;
        cout << "1. Convert seconds into hours, minutes, and seconds" << endl;
        cout << "2. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int seconds;
                cout << "Enter total seconds: ";
                cin >> seconds;

                int hours = seconds / 3600;
                int minutes = (seconds % 3600) / 60;
                int sec = seconds % 60;

                cout << hours << " hrs " << minutes << " mins " << sec << " secs" << endl;
                break;
            }
            case 2:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice! Try again." << endl;
        }
                cout << "Program by Shaheryar khan SAP ID : 72775 "<< endl ;
    return 0;
}

