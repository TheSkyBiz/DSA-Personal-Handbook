//we are illustrating the usage of pair in STL
//pairs are used to store two related values as a single unit
//we can create pairs using different methods and access their elements using first and second members
//we can also swap pairs and create nested pairs or arrays of pairs
#include<bits/stdc++.h>
using namespace std;
int main()
{
    //creating a pair
    pair<int,string> p1 = {1,"Hello"};

    //printing the pair
    cout<<"Pair 1: "<<p1.first<<" "<<p1.second<<endl;

    //creating and initializing a pair using make_pair
    pair<int,string> p2=make_pair(2,"World");

    //printing the pair
    cout<<"Pair 2: "<<p2.first<<" "<<p2.second<<endl;

    //creating and initializing a pair using constructor
    pair<int,string> p3(3,"C++");

    //printing the pair
    cout<<"Pair 3: "<<p3.first<<" "<<p3.second<<endl;

    //swapping pairs
    cout<<"Before swapping:"<<endl;
    cout<<"Pair 1: "<<p1.first<<" "<<p1.second<<endl;
    cout<<"Pair 2: "<<p2.first<<" "<<p2.second<<endl;

    p1.swap(p2);

    cout<<"After swapping:"<<endl;
    cout<<"Pair 1: "<<p1.first<<" "<<p1.second<<endl;
    cout<<"Pair 2: "<<p2.first<<" "<<p2.second<<endl;

    pair<int,pair<int,int>> test = {10,{20,30}};
    cout<<"Nested Pair: "<<test.first<<" "<<test.second.first<<" "<<test.second.second<<endl;

    pair <int,int> arr[] = { {1,2}, {3,4}, {5,6} };
    cout<<"Array of Pairs:"<<endl;
    for(int i=0;i<3;i++)
    {
        cout<<arr[i].first<<" "<<arr[i].second<<endl;
    }   

    return 0;
}