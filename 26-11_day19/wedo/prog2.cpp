#include <iostream>
using namespace std;
class BoardCalculator {
public:
    double area(int side) {
        return side * side;
    }

 double area(double length, double width) {
        return length * width;
    }
};

int main() {
    BoardCalculator b;
    int choice, side;
    double length, width;
    cout <<"Square" << endl;
    cout << "Rectangle" << endl;
    cout << "Enter choice: ";
    cin >> choice;
    if (choice= 1) {
        cout << "Enter side: ";
        cin >> side
        cout << fixed;
        cout << "Area: " << b.area(side) << " square metre";
    }
    else if (choice == 2) {
        cout << "Enter length: ";
        cin >> length;
        cout << "Enter width: ";
        cin >> width;
        cout << fixed;
        cout << "Area: " << b.area(length, width) << " square metre";
    }

    return 0;
}