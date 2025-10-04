/*Write a program that takes a start year and an end year 
from the user and prints all the leap years in that range.*/


#include <iostream>
using namespace std;

int main() {
    int startYear, endYear;

    // Input start and end year
    cout << "Enter the start year: ";
    cin >> startYear;
    cout << "Enter the end year: ";
    cin >> endYear;

    cout << "Leap years between " << startYear << " and " << endYear << " are:\n";

    // Loop through the range
    for (int year = startYear; year <= endYear; year++) {
        // Check for leap year
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
            cout << year << " ";
        }
    }
    cout << endl;

    return 0;
}
