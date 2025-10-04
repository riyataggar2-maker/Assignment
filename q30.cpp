//Write a program to calculate LCM of two numbers
#include <iostream>
using namespace std;

int main() {
    int a, b, maxNum, lcm;

    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    // Start checking from the maximum of the two numbers
    maxNum = (a > b) ? a : b;

    while (true) {
        if (maxNum % a == 0 && maxNum % b == 0) {
            lcm = maxNum;
            break;
        }
        maxNum++;
    }

    cout << "LCM of " << a << " and " << b << " is: " << lcm << endl;

    return 0;
}
