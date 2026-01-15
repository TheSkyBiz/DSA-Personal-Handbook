//stacks are a type of container adaptor, specifically designed to operate in a LIFO context (last-in first-out),
//where elements are inserted and removed from only one end, called the top of the stack. 
// stacks are implemented using underlying containers like deque or vector

//time complexity for insertion and deletion operations in stack is O(1) on average
#include <bits/stdc++.h>
using namespace std;
int main() {
    // Creating a stack of integers
    stack<int> myStack;

    // Adding elements to the stack
    myStack.push(10);
    myStack.push(20);
    myStack.push(30);

    // Printing the top element of the stack
    cout << "Top element: " << myStack.top() << endl;

    // Removing the top element from the stack
    myStack.pop();
    cout << "After pop, top element: " << myStack.top() << endl;

    // Getting the size of the stack
    cout << "Size of stack: " << myStack.size() << endl;

    // Checking if the stack is empty
    cout << "Is stack empty? " << (myStack.empty() ? "Yes" : "No") << endl;

    return 0;
}