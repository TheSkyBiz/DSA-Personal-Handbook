//print all the divisors of a number using sqrt(n) approach
//store in vector and then sort to print in order
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    vector<int> divisors;
    for(int i=1; i<=sqrt(n); i++)
    {
        if(n%i == 0)
        {
            divisors.push_back(i);
            if(i != n/i) //to avoid adding square root twice
                divisors.push_back(n/i);
        }
    }
    sort(divisors.begin(), divisors.end());
    cout<<"The divisors of the number are: ";
    for(int div : divisors)
        cout<<div<<" ";
    return 0;
}