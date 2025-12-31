#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int quantity, total, price = 0, finalbill;
    int choice;
    float discount = 0;

    cout << "======= Menu ========" << endl;
    cout << "1. Bread  - Rs 100" << endl;
    cout << "2. Milk   - Rs 150" << endl;
    cout << "3. Eggs   - Rs 200" << endl;
    cout << "4. Juice  - Rs 300" << endl;
    cout << "======================" << endl;

    cout << "Enter Your Choice: ";
    cin >> choice;

    cout << "Enter Quantity: ";
    cin >> quantity;

    switch (choice) {
        case 1:
            price = 100;
            cout << "Price = 100" << endl;
            break;
        case 2:
            price = 150;
            cout << "Price = 150" << endl;
            break;
        case 3:
            price = 200;
            cout << "Price = 200" << endl;
            break;
        case 4:
            price = 300;
            cout << "Price = 300" << endl;
            break;
        default:
            cout << "Invalid Choice!" << endl;
            return 0;
    }

    total = price * quantity;

    if (total > 1000) {
        discount = total * 0.10;
    } else {
        discount = 0;
    }

    finalbill = total - discount;

    cout << fixed << setprecision(2);
    cout << "=========== Receipt =============" << endl;
    cout << "Item: " << choice << endl;
    cout << "Quantity: " << quantity << endl;
    cout << "Total: Rs " << total << endl;
    cout << "Discount: Rs " << discount << endl;
    cout << "Final Bill: Rs " << finalbill << endl;
    cout << "=================================" << endl;
    cout << "Thanks for Shopping!" << endl;
    cout << "Program by Shaheryar Khan (SAP ID: 72775)" << endl;

    return 0;
}

