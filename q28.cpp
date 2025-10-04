//Write a program to count digits in a given number
#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int count = 0;
    int temp = num;

    // Handle the case when number is 0
    if (num == 0) {
        count = 1;
    } else {
        // Count digits
        while (temp != 0) {
            temp /= 10;  // Remove last digit
            count++;
        }
    }

    cout << "Number of digits in " << num << " is: " << count << endl;

    return 0;
}
