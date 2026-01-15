#include <bits/stdc++.h> // Include all standard libraries
using namespace std; // Use the standard namespace
//adult age check
int main() {
    int age;
    cout << "Enter your age: ";
    cin >> age; // Input age from user

    // Check if the age is 18 or older
    if (age >= 18) {
        cout << "You are an adult." << endl;
    } else {
        cout << "You are a minor." << endl;
    }

    return 0;
}