/*Write a program that takes three numbers as input and 

 finds the middle (second largest) number.*/


#include <iostream>
using namespace std;

int main() {
    int a, b, c, middle;

    // Input three numbers
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    // Find the middle (second largest) number
    if ((a > b && a < c) || (a < b && a > c)) {
        middle = a;
    }
    else if ((b > a && b < c) || (b < a && b > c)) {
        middle = b;
    }
    else {
        middle = c;
    }

    // Display the middle number
    cout << "The middle (second largest) number is: " << middle << endl;

    return 0;
}
