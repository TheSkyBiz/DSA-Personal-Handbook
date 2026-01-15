#include<bits/stdc++.h> // Include all standard libraries
using namespace std; // Use the standard namespace
// This program demonstrates the use of a for loop in C++
int main(){
    int n; // Declare an integer variable
    cout << "Enter a positive integer: ";
    cin >> n; // Input a positive integer

    // Output the numbers from 1 to n using a for loop
    cout << "Numbers from 1 to " << n << ":" << endl;
    for(int i = 1; i <= n; i++) {
        cout << i << " "; // Print each number followed by a space
    }
    cout << endl; // Print a newline at the end

    return 0;
}