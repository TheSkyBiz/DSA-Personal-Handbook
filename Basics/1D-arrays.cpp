#include<bits/stdc++.h> // Include all standard libraries
using namespace std; // Use the standard namespace
// 1D Array
int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n; // Input size of the array

    int arr[n]; // Declare an array of size n

    // Input elements into the array
    cout << "Enter " << n << " elements:" << endl;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Output the elements of the array
    cout << "The elements in the array are:" << endl;
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
