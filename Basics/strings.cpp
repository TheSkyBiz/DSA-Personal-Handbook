#include<bits/stdc++.h> // Include all standard libraries
using namespace std; // Use the standard namespace
int main(){
    string str; // Declare a string variable
    cout << "Enter a string: ";
    getline(cin, str); // Input a string including spaces

    // Output the entered string
    cout << "You entered: " << str << endl;

    // Output the length of the string
    cout << "Length of the string: " << str.length() << endl;

    // Output each character in the string
    cout << "Characters in the string:" << endl;
    for(size_t i = 0; i < str.length(); i++) {
        cout << "Character at index " << i << ": " << str[i] << endl;
    }

    return 0;
}