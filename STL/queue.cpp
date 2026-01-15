//queue is a standard container adaptor that gives the functionality of a queue - specifically, a FIFO (first-in, first-out) data structure.
//Elements are inserted at the back and removed from the front.

//time complexity for insertion and deletion operations in queue is O(1) on average
#include <bits/stdc++.h>
using namespace std;
int main() {
    // Creating a queue of integers
    queue<int> myQueue;

    // Adding elements to the queue
    myQueue.push(10);
    myQueue.push(20);
    myQueue.push(30);
    myQueue.push(40);
    myQueue.push(50);

    // Printing the front element of the queue, prints the first element added
    cout << "Front element: " << myQueue.front() << endl;

    // Printing the back element of the queue, prints the last element added
    cout << "Back element: " << myQueue.back() << endl;

    // Removing the front element from the queue
    myQueue.pop();
    cout << "After pop, front element: " << myQueue.front() << endl;

    // Getting the size of the queue
    cout << "Size of queue: " << myQueue.size() << endl;

    // Checking if the queue is empty
    cout << "Is queue empty? " << (myQueue.empty() ? "Yes" : "No") << endl;

    return 0;
}