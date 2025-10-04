//Write a program to find the Nth term of the Fibonacci 
//series. 

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    int a = 0, b = 1, nth;

    if (n == 1) {
        nth = a;
    } else if (n == 2) {
        nth = b;
    } else {
        for (int i = 3; i <= n; i++) {
            nth = a + b;
            a = b;
            b = nth;
        }
    }

    cout << "The " << n << "th term of the Fibonacci series is: " << nth << endl;

    return 0;
}
