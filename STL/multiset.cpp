//multiset is an associative container that allows multiple occurrences of the same element
//multisets are typically implemented using balanced binary search trees, similar to sets
//main difference between set and multiset is that set only allows unique elements, while multiset allows duplicates
//multisets maintain elements in a specific order, usually ascending order by default

//unordered set, set, multiset all have same functions for insertion, deletion, traversal, size checking, and clearing elements, time complexity also remains same
//time complexity for insertion, deletion, and search operations in multiset is O(log n) on average

//time complexity for unordered multiset is O(1) on average
#include <bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms;

    ms.insert(1);   // {1}
    ms.insert(1);   // {1, 1}
    ms.insert(1);   // {1, 1, 1}

    ms.erase(1);    // all 1's erased

    int cnt = ms.count(1);

    // only a single one erased
    ms.erase(ms.find(1));

    ms.erase(ms.find(1), next(ms.find(1), 2)); // erase two occurrences of 1

    // rest all functions same as set

    return 0;
}
