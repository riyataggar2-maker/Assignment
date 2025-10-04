#include <iostream>
using namespace std;

int main() {
    int n = 5;  // Number of rows
    for (int i = 1; i <= n; i++) {
        // Print spaces before the numbers
        for (int space = 1; space <= n - i; space++) {
            cout << "  ";
        }
        // Print ascending numbers for each row
        for (int num = 1; num <= i; num++) {
            cout << num << " ";
        }
        cout << endl;
    }
    return 0;
}