// Functions are blocks of code that perform specific tasks and can be reused throughout a program.
// They can take inputs (parameters) and return outputs (return values).
// Functions help in organizing code, improving readability, and reducing redundancy.
// This example demonstrates how to define and use functions in C++.
// void function does not return any value
// int function returns an integer value
// Parameters are variables passed to functions to provide input values.
// Non Parameter functions do not take any input values.

#include <bits/stdc++.h>
using namespace std;
// Function to add two integers and return the result
int add(int a, int b) {
    return a + b;
}
void greet() {
    cout << "Hello, welcome to the C++ functions tutorial!" << endl;
}

void greet(string name) {
    cout << "Hello, " << name << "! Welcome to the C++ functions tutorial!" << endl;
}
int main() {
    // Calling the add function with parameters 5 and 3
    int sum = add(5, 3);
    cout << "The sum of 5 and 3 is: " << sum << endl;

    // Calling the greet function without parameters
    greet();

    // Calling the greet function with a parameter
    greet("Alice");

    return 0;
}