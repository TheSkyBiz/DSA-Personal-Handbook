//map stores key-value pairs with unique keys
//maps are typically implemented using balanced binary search trees
//maps maintain elements in a specific order, usually ascending order of keys by default
//time complexity for insertion, deletion, and search operations in map is O(log n) on average
//time complexity in unordered_map is O(1) on average
#include <bits/stdc++.h>
using namespace std;
int main() {
    // Creating a map of integers to strings
    map<int, string> myMap;

    // Adding key-value pairs to the map
    myMap[1] = "One";
    myMap[2] = "Two";
    myMap[3] = "Three";

    // Printing all key-value pairs in the map
    cout << "Elements in the map:" << endl;
    for (const auto &pair : myMap) {
        cout << pair.first << " => " << pair.second << endl;
    }//& is used to avoid copying the pair, improving performance


    // Using find to check if a key exists
    int searchKey = 2;
    auto search = myMap.find(searchKey);
    if (search != myMap.end()) {
        cout << searchKey << " found in the map with value: " << search->second << endl;
    } else {
        cout << searchKey << " not found in the map." << endl;
    }

    // Using count to check existence of a key
    searchKey = 4;
    if (myMap.count(searchKey)) {
        cout << searchKey << " exists in the map." << endl;
    } else {
        cout << searchKey << " does not exist in the map." << endl;
    }

    // Getting the size of the map
    cout << "Size of map: " << myMap.size() << endl;

    // Checking if the map is empty
    cout << "Is map empty? " << (myMap.empty() ? "Yes" : "No") << endl;

    return 0;
}