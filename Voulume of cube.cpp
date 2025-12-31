#include <iostream>
using namespace std;
int main() 
{
    cout << "Shaheryar Khan  SAP Id:72775." << endl;
    int length, width, height, volume;
    cout << "Enter length:\n ";
    cin >> length;
    cout << "Enter width:\n ";
    cin >> width;
    cout << "Enter height:\n ";
    cin >> height;
    volume = length * width * height;
    cout << "Volume of the cube = \n" << volume << endl;
    return 0;
}
