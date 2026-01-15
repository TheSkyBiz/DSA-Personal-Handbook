#include<bits/stdc++.h> // Include all standard libraries
using namespace std; // Use the standard namespace
// This program demonstrates the use of a while loop in C++
int main(){
    int n; // Declare an integer variable
    cout << "Enter a positive integer: ";
    cin >> n; // Input a positive integer

    // Output the numbers from 1 to n using a while loop
    cout << "Numbers from 1 to " << n << ":" << endl;
    int i = 1; // Initialize counter variable
    while(i <= n) {
        cout << i << " "; // Print each number followed by a space
        i++; // Increment the counter
    }
    cout << endl; // Print a newline at the end

    return 0;
}