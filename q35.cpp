//Write a program to calculate HCF of two numbers.
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    int x = a, y = b;

    // Euclidean algorithm
    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }

    cout << "HCF of " << a << " and " << b << " is: " << x << endl;

    return 0;
}
