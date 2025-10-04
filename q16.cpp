/*Develop a program that converts a temperature from 
Fahrenheit to Celsius or vice versa based on user input. The 
user should specify the type of conversion.*/


#include <iostream>
using namespace std;

int main() {
    char choice;
    double temp, converted;

    // Ask user for type of conversion
    cout << "Choose conversion type:\n";
    cout << "C - Convert Fahrenheit to Celsius\n";
    cout << "F - Convert Celsius to Fahrenheit\n";
    cout << "Enter your choice (C/F): ";
    cin >> choice;

    if (choice == 'C' || choice == 'c') {
        // Fahrenheit to Celsius
        cout << "Enter temperature in Fahrenheit: ";
        cin >> temp;
        converted = (temp - 32) * 5 / 9;
        cout << temp << "°F = " << converted << "°C" << endl;
    }
    else if (choice == 'F' || choice == 'f') {
        // Celsius to Fahrenheit
        cout << "Enter temperature in Celsius: ";
        cin >> temp;
        converted = (temp * 9 / 5) + 32;
        cout << temp << "°C = " << converted << "°F" << endl;
    }
    else {
        cout << "Invalid choice! Please enter C or F." << endl;
    }

    return 0;
}
