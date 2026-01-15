//check whether a number is palindrome or not
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    int original = n;
    int reversed = 0;
    while(n>0)
    {
        int digit = n%10;
        reversed = reversed*10 + digit;
        n = n/10;
    }
    if(original == reversed)
        cout<<"The number is a palindrome.";
    else
        cout<<"The number is not a palindrome.";
    return 0;
}