/*Write a program to check whether a given number is an 
Armstrong number or not. */

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num, sum = 0, temp, remainder, n = 0;

    cout << "Enter a number: ";
    cin >> num;

    temp = num;

    // Count number of digits
    while (temp != 0) {
        temp /= 10;
        n++;
    }

    temp = num;

    // Calculate sum of digits raised to power n
    while (temp != 0) {
        remainder = temp % 10;
        sum += pow(remainder, n);
        temp /= 10;
    }

    // Check if sum equals the original number
    if (sum == num)
        cout << num << " is an Armstrong number." << endl;
    else
        cout << num << " is not an Armstrong number." << endl;

    return 0;
}
