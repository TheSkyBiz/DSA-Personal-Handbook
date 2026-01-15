//vectors are dynamic arrays that can grow or shrink in size
//they provide various functionalities to manipulate the stored data

/*vecor functions:
push_back() - adds an element at the end
pop_back() - removes the last element
at() - accesses an element at a specific index
insert() - inserts an element at a specific position
erase() - removes an element from a specific position
size() - returns the number of elements in the vector
clear() - removes all elements from the vector
emplace_back() - constructs an element in place at the end of the vector
begin() - returns an iterator to the first element
end() - returns an iterator to the element following the last element

vector vs array:
1. Vectors are dynamic in size, while arrays have a fixed size.
2. Vectors provide built-in functions for easy manipulation, while arrays require manual handling.
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
    // Creating a vector of integers
    vector<int> vec;
    vector<int> vec2(5, 100); // vector of size 5 initialized with 10

    // Adding elements to the vector
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);

    // Printing the elements of the vector
    cout << "Vector elements: ";
    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i] << " ";
    }
    cout << endl;

    // Accessing elements using at() method
    cout << "Element at index 1: " << vec.at(1) << endl;

    // Removing the last element
    vec.pop_back();
    cout << "After pop_back, vector elements: ";
    for (int val : vec) {
        cout << val << " ";
    }
    cout << endl;

    // Inserting an element at a specific position
    vec.insert(vec.begin() + 1, 15);
    vec.insert(vec.begin() + 2,2, 25); // inserting two 25s at index 2
    cout << "After insert, vector elements: ";
    for (int val : vec) {
        cout << val << " ";
    }
    cout << endl;

    // Erasing an element from a specific position
    vec.erase(vec.begin());
    cout << "After erase, vector elements: ";
    for (int val : vec) {
        cout << val << " ";
    }
    cout << endl;

    // Getting the size of the vector
    cout << "Size of vector: " << vec.size() << endl;

    // Clearing all elements from the vector
    vec.clear();
    cout << "After clear, size of vector: " << vec.size() << endl;

    return 0;
}