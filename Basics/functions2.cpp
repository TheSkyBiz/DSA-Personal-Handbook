//pass by value and pass by reference
#include <bits/stdc++.h>
using namespace std;
// Function to swap two integers using pass by value
int swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    return 0;
}
// Function to swap two integers using pass by reference    
void swapByReference(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;

    cout << "Before swap by value: x = " << x << ", y = " << y << endl;
    swapByValue(x, y);
    cout << "After swap by value: x = " << x << ", y = " << y << endl;

    cout << "Before swap by reference: x = " << x << ", y = " << y << endl;
    swapByReference(x, y);
    cout << "After swap by reference: x = " << x << ", y = " << y << endl;

    return 0;
}