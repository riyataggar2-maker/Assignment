//Write a program to reverse a given number 
#include <iostream>
using namespace std;

int main() {
    int num, reversed = 0, remainder;

    cout << "Enter a number: ";
    cin >> num;

    int temp = num;  // Store original number

    while (temp != 0) {
        remainder = temp % 10;       // Get the last digit
        reversed = reversed * 10 + remainder;  // Append it to reversed
        temp /= 10;                  // Remove last digit
    }

    cout << "Reversed number of " << num << " is: " << reversed << endl;

    return 0;
}
