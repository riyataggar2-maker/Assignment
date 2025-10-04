//Write a program to check whether a given number is 
//there in the Fibonacci series or not.

#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int a = 0, b = 1;
    bool found = false;

    // Check for 0 and 1 separately
    if (num == 0 || num == 1) {
        found = true;
    } else {
        while (b <= num) {
            int next = a + b;
            if (next == num) {
                found = true;
                break;
            }
            a = b;
            b = next;
        }
    }

    if (found)
        cout << num << " is in the Fibonacci series." << endl;
    else
        cout << num << " is not in the Fibonacci series." << endl;

    return 0;
}
