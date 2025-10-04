// Write a program to input an ASCII code from the user and 
//print its corresponding character. 

#include <iostream>
using namespace std;

int main() {
    int ascii_code;

    // Input with validation
    cout << "Enter an ASCII code (0-127): ";
    cin >> ascii_code;

    if (ascii_code >= 0 && ascii_code <= 127) {
        // Convert ASCII code to character
        char character = char(ascii_code);
        cout << "The character corresponding to ASCII code " << ascii_code 
             << " is '" << character << "'" << endl;
    } else {
        cout << "Invalid input! Please enter a number between 0 and 127." << endl;
    }

    return 0;
}
