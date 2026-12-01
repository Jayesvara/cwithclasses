#include <iostream>
using namespace std;
class VolumeCalculator {
public:
    int volume(int side) {
        return side*side*side;
    }

    int volume(int length, int width, int height) {
        return length*width*height;
    }
};

int main() {
    VolumeCalculator v;
    int choice;

    cout << "Cube" << endl;
    cout << "Rectangular carton" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        int side;
        cout << "Enter side: ";
        cin >> side;

        cout << "Volume: " << v.volume(side)
             << " cubic centimetres";
    }
    else if (choice == 2) {
        int length, width, height;

        cout << "Enter length: ";
        cin >> length;
        cout << "Enter width: ";
        cin >> width;
        cout << "Enter height: ";
        cin >> height;

        cout << "Volume: " << v.volume(length, width, height)
             << " cubic centimetres";
    }

    return 0;
}