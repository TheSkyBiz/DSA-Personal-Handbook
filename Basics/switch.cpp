#include<bits/stdc++.h> // Include all standard libraries
using namespace std; // Use the standard namespace
// Day of the week using switch case
int main() {
    int day;
    cout << "Enter a number (1-7) to get the corresponding day of the week: ";
    cin >> day; // Input day number from user

    switch(day) {
        case 1:
            cout << "Monday" << endl;
            break;
        case 2:
            cout << "Tuesday" << endl;
            break;
        case 3:
            cout << "Wednesday" << endl;
            break;
        case 4:
            cout << "Thursday" << endl;
            break;
        case 5:
            cout << "Friday" << endl;
            break;
        case 6:
            cout << "Saturday" << endl;
            break;
        case 7:
            cout << "Sunday" << endl;
            break;
        default:
            cout << "Invalid input! Please enter a number between 1 and 7." << endl;
    }

    return 0;
}