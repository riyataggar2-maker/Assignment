#include <iostream>
using namespace std;

int main() {
    int n = 9;   
    int mid = (n + 1) / 2;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (j == 1 || j == n || i == mid || (j > mid && (i == j || i + j == n + 1))) {
                cout << "* ";
            } else {
                cout << "  ";
            }
        }
        cout << endl;
    }
    return 0;
}