//  Create a program that takes the lengths of three sides of a 
// triangle as input and determines whether the triangle is 
// equilateral, isosceles, or scalene.

#include <iostream>
using namespace std;

int main() {
    float a, b, c;

    // Input the three sides of the triangle
    cout << "Enter the three sides of the triangle: ";
    cin >> a >> b >> c;

    // Check if a valid triangle can be formed
    if (a + b > c && a + c > b && b + c > a) {
        // Classify the triangle
        if (a == b && b == c) {
            cout << "The triangle is Equilateral." << endl;
        }
        else if (a == b || b == c || a == c) {
            cout << "The triangle is Isosceles." << endl;
        }
        else {
            cout << "The triangle is Scalene." << endl;
        }
    }
    else {
        cout << "Invalid triangle! The sides do not form a triangle." << endl;
    }

    return 0;
}
