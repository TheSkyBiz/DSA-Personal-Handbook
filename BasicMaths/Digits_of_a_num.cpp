//find the digits of a number
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    cout<<"The digits of the number are: ";
    while(n>0)
    {
        int digit = n%10;
        cout<<digit<<" ";
        n = n/10;
    }
    return 0;
}