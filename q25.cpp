
// Write a program to calculate sum of squares of first N 
//natural numbers

#include <iostream>
using namespace std;

int main() {
    int N, sum = 0;

    // Input N from the user
    cout << "Enter a positive integer N: ";
    cin >> N;

    // Calculate sum using loop
    for (int i = 1; i <= N; i++) {
        sum += (2 * i - 1); // ith odd number is 2*i - 1
    }

    // Display the result
    cout << "The sum of first " << N << " odd natural numbers is: " << sum << endl;

    return 0;
}
