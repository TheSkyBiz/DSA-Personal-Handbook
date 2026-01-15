//to find the HCF of two numbers  using Euclidean algorithm
#include<bits/stdc++.h>
using namespace std;
int main()  
{
    int a, b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    while(b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    cout<<"The HCF of the two numbers is: "<<a;
    return 0;
}

//time complexity: O(log(min(a, b)))