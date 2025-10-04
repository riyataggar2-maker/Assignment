//Write a program to print first N terms of Fibonacci series.
#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter the number of terms: ";
    cin >> N;

    int a = 0, b = 1;

    cout << "First " << N << " terms of Fibonacci series: ";

    for (int i = 1; i <= N; i++) {
        cout << a << " ";   // Print current term
        int next = a + b;   // Calculate next term
        a = b;              // Update a
        b = next;           // Update b
    }

    cout << endl;
    return 0;
}
