#include <iostream>
using namespace std;

int main() {
    int n1, n2, n3, n4;
    int sum, average, product;

    cout << "Enter four numbers: ";
    cin >> n1 >> n2 >> n3 >> n4;

    sum = n1 + n2 + n3 + n4;
    average = sum / 4;
    product = n1 * n2 * n3 * n4;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << average << endl;
    cout << "Product = " << product << endl;

    cout << "Program by Shaheryar" << endl;

    return 0;
}

