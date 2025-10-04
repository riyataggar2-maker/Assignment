/*Write a program to calculate sum of cubes of first N 
natural numbers */



#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter the value of N: ";
    cin >> N;

    int sum_cubes = 0;

    // Loop to calculate sum of cubes
    for(int i = 1; i <= N; i++) {
        sum_cubes += i * i * i; // cube of i
    }

    cout << "Sum of cubes of first " << N << " natural numbers is: " << sum_cubes << endl;

    return 0;
}
