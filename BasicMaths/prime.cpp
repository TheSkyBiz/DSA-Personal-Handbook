//check whether a number is a prime number or not using sqrt(n) approach and counter
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    int count = 0;
    for(int i=1; i<=sqrt(n); i++)
    {
        if(n%i == 0)
        {
            count++;
            if(i != n/i) //to avoid counting square root twice
                count++;
        }
    }
    if(count == 2)
        cout<<"The number is a prime number.";
    else
        cout<<"The number is not a prime number.";
    return 0;
}