/*
Iterators in C++:
//Iterators are objects that point to elements in a container and allow traversal through the container
//They provide a uniform way to access elements of different container types like vectors, lists, sets, etc.
//Common iterator operations include incrementing to move to the next element, dereferencing to access the element, and comparison to check equality
end() - returns an iterator to the element following the last element
back() - returns an iterator to the last element
rbegin() - returns a reverse iterator to the last element
rend() - returns a reverse iterator to the element preceding the first element
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
    // Creating a vector of integers
    vector<int> vec = {10, 20, 30, 40, 50};

    // Using an iterator to traverse the vector
    cout << "Vector elements using iterator: ";
    for (vector<int>::iterator it = vec.begin(); it != vec.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // Using a const iterator to traverse the vector
    cout << "Vector elements using const iterator: ";
    for (vector<int>::const_iterator it = vec.cbegin(); it != vec.cend(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // Using a reverse iterator to traverse the vector in reverse order
    cout << "Vector elements in reverse order using reverse iterator: ";
    for (vector<int>::reverse_iterator rit = vec.rbegin(); rit != vec.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << endl;

    //auto iterator
    cout << "Vector elements using auto iterator: ";
    for (auto it = vec.begin(); it != vec.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}