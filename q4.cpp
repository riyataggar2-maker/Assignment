// volume of cuboid
#include <iostream>
using namespace std;

int main() {
    double length, breadth, height;

    // Input dimensions
    cout << "Enter length: ";
    cin >> length;

    cout << "Enter breadth: ";
    cin >> breadth;

    cout << "Enter height: ";
    cin >> height;

    // Calculate volume
    double volume = length * breadth * height;

    // Output result
    cout << "Volume of cuboid: " << volume << endl;

    return 0;
}
