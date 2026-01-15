#include<bits/stdc++.h> // Include all standard libraries
using namespace std; // Use the standard namespace
//2D Array
int main() {
    int rows, cols;
    cout << "Enter the number of rows: ";
    cin >> rows; // Input number of rows
    cout << "Enter the number of columns: ";
    cin >> cols; // Input number of columns

    int arr[rows][cols]; // Declare a 2D array

    // Input elements into the 2D array
    cout << "Enter elements of the array:" << endl;
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }

    // Output the elements of the 2D array
    cout << "The elements in the 2D array are:" << endl;
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}