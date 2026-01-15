// priority queue is a standard container adaptor that provides constant time lookup of the largest (by default) element,
// at the expense of logarithmic insertion and extraction.

//time complexity for insertion and deletion operations in priority queue is O(log n) on average
#include <bits/stdc++.h>
using namespace std;
int main(){
    // Creating a priority queue of integers
    priority_queue<int> myPQ;

    // Adding elements to the priority queue
    myPQ.push(10);
    myPQ.push(30);
    myPQ.push(20);
    myPQ.push(5);
    myPQ.push(15);

    // Printing the top element of the priority queue, which is the largest element
    cout << "Top element (largest): " << myPQ.top() << endl;

    // Removing the top element from the priority queue
    myPQ.pop();
    cout << "After pop, top element (largest): " << myPQ.top() << endl;

    // Getting the size of the priority queue
    cout << "Size of priority queue: " << myPQ.size() << endl;

    // Checking if the priority queue is empty
    cout << "Is priority queue empty? " << (myPQ.empty() ? "Yes" : "No") << endl;

    //min heap using greater<int>
    priority_queue<int, vector<int>, greater<int>> minPQ;
    minPQ.push(10);
    minPQ.push(30);
    minPQ.push(20);
    minPQ.push(5);
    minPQ.push(15);
    cout << "Top element (smallest) in min-heap: " << minPQ.top() << endl;

    return 0;
}