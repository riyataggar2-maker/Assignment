// WAP to take time as an input in below given format and 
// convert the time format and display the result as given 
// below. 
// User Input date format – “HH:MM”


#include <iostream>
#include <string>
using namespace std;

int main() {
    string time; // to store input in "HH:MM" format
    string hour, minute;

    // Input time from user
    cout << "Enter time in HH:MM format: ";
    cin >> time;

    // Extract hour and minute from input string
    hour = time.substr(0, 2);    // first two characters
    minute = time.substr(3, 2);  // two characters after ':'

    // Display in required format
    cout << "Hour – " << hour << ", Minute – " << minute << endl;

    return 0;
}
