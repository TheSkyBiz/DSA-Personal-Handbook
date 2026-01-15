//comparator is used to define a custom sorting order for the elements in the multiset
//by default, multiset sorts elements in ascending order
//it can be customized to sort in descending order or any other order by providing a custom comparator function or functor
#include <bits/stdc++.h>
using namespace std;

// Custom comparator
bool comp(pair<int,int> a, pair<int,int> b)
{
    // Sort by second element (ascending)
    if (a.second != b.second)
        return a.second < b.second;

    // If second is same, sort by first element (descending)
    return a.first > b.first;
}

int main()
{
    pair<int,int> a[] = { {1,2}, {2,1}, {4,1} };

    // sort according to given rules
    sort(a, a + 3, comp);

    // Print result
    for (auto p : a)
        cout << "(" << p.first << ", " << p.second << ") ";

    //builtinpopcount is used to count the number of set bits (1s) in the binary representation of an integer
    int n = 29; // binary representation: 11101
    cout << __builtin_popcount(n); // Output: 4
    long long m = 9876543210; // binary representation: 1001001100101100000001011010011010
    cout << __builtin_popcountll(m); // Output: 13

    //nextpermutation is used to generate the next lexicographical permutation of a sequence
    string str = "123";
    do{
        cout << str << endl;
    } while(next_permutation(str.begin(), str.end()));

    //max_element is used to find the maximum element in a range
    vector<int> vec = {1, 3, 2, 5, 4};
    auto maxIt = max_element(vec.begin(), vec.end());
    cout << "Maximum element is: " << *maxIt << endl;
    return 0;

}