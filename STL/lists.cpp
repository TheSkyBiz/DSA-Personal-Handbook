//lists are sequence containers that allow non-contiguous memory allocation
// lists vs vectors:
// 1. Lists allow efficient insertion and deletion of elements from any position, while vectors may require shifting of elements.
// 2. Lists use more memory due to storing additional pointers for each element, while vectors use contiguous memory allocation.
// lists, vectors and deques have the same functions for insertion, deletion, traversal, size checking, and clearing elements.

//time complexity for insertion and deletion operations in list is O(1) on average
#include <bits/stdc++.h>
int main() {
    std::list<int> myList;

    // Adding elements to the list
    myList.push_back(10);
    myList.push_back(20);
    myList.push_front(5);

    // Printing the elements of the list
    std::cout << "List elements: ";
    for (const int &val : myList) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    // Removing elements from the list
    myList.pop_back();
    myList.remove(5); // removes all occurrences of 5

    std::cout << "After removals, List elements: ";
    for (const int &val : myList) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    // Inserting elements at specific positions
    auto it = myList.begin();
    std::advance(it, 1); // move iterator to second position
    myList.insert(it, 15);

    std::cout << "After insertion, List elements: ";
    for (const int &val : myList) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    // Getting the size of the list
    std::cout << "Size of list: " << myList.size() << std::endl;

    // Clearing all elements from the list
    myList.clear();
    std::cout << "After clear, size of list: " << myList.size() << std::endl;

    return 0;
}