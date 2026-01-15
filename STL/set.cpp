//set stores unique elements following a specific order
//sets are typically implemented using binary search trees, how?
//sets maintain elements in a specific order, usually ascending order by default
//time complexity for insertion, deletion, and search operations in set is O(log n) on average
#include <bits/stdc++.h>
using namespace std;
int main() {
    // Creating a set of integers
    set<int> mySet;

    // Adding elements to the set
    mySet.insert(10);
    mySet.insert(30);
    mySet.insert(20);
    mySet.insert(5);
    mySet.insert(15);

    // Printing all elements in the set
    cout << "Elements in the set: ";
    for (auto it = mySet.begin(); it != mySet.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    //using find to check if an element exists
    int searchElement = 20;
    auto search = mySet.find(searchElement);
    if (search != mySet.end()) {
        cout << searchElement << " found in the set." << endl;
    } else {
        cout << searchElement << " not found in the set." << endl;
    }

    //count to check existence
    searchElement = 25;
    if (mySet.count(searchElement)) {
        cout << searchElement << " exists in the set." << endl;
    } else {
        cout << searchElement << " does not exist in the set." << endl;
    }
    // Getting the size of the set
    cout << "Size of set: " << mySet.size() << endl;

    // Checking if the set is empty
    cout << "Is set empty? " << (mySet.empty() ? "Yes" : "No") << endl;

    return 0;
}