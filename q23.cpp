
/*Write a program to calculate sum of first N even natural 
numbers */


#include <iostream>
using namespace std;

int main() {
    int N, sum = 0;

    // Input N from the user
    cout << "Enter a positive integer N: ";
    cin >> N;

    // Calculate sum using loop
    for (int i = 1; i <= N; i++) {
        sum += 2 * i; // ith even number is 2*i
    }

    // Display the result
    cout << "The sum of first " << N << " even natural numbers is: " << sum << endl;

    return 0;
}
