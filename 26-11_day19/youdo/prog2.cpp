#include <iostream>
#include <iomanip>
using namespace std;

class CafeBill {
public:
    double total(int quantity, double unitPrice) {
        return quantity * unitPrice;
    }

    double total(int quantity, double unitPrice, double packingCharge) {
        return (quantity * unitPrice) + packingCharge;
    }
};

int main() {
    CafeBill c;
    int choice, quantity;
    double unitPrice, packingCharge, bill;

    cout << "1. Ordinary order" << endl;
    cout << "2. Takeaway order" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        cout << "Enter quantity: ";
        cin >> quantity;

        cout << "Enter unit price: ";
        cin >> unitPrice;

        bill = c.total(quantity, unitPrice);
    }
    else if (choice == 2) {
        cout << "Enter quantity: ";
        cin >> quantity;

        cout << "Enter unit price: ";
        cin >> unitPrice;

        cout << "Enter packing charge: ";
        cin >> packingCharge;

        bill = c.total(quantity, unitPrice, packingCharge);
    }

    cout << fixed << setprecision(2);
    cout << "Bill amount: " << bill;

    return 0;
}