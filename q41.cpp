/* Write a program to print all Armstrong numbers under 
1000*/

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cout << "Armstrong numbers under 1000 are: " << endl;

    for (int num = 1; num < 1000; num++) {
        int sum = 0, temp = num, remainder, n = 0;

        // Count the number of digits
        temp = num;
        while (temp != 0) {
            temp /= 10;
            n++;
        }

        // Calculate sum of digits raised to the power n
        temp = num;
        while (temp != 0) {
            remainder = temp % 10;
            sum += pow(remainder, n);
            temp /= 10;
        }

        // Check if sum equals the number
        if (sum == num) {
            cout << num << " ";
        }
    }

    cout << endl;
    return 0;
}
