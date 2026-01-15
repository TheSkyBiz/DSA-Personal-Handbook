//check whether a number is an armstrong number or not
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    int original = n;
    int sum = 0;
    int count = 0;
    //counting the number of digits
    while(n>0)
    {
        n = n/10;
        count++;
    }
    n = original;
    //calculating the sum of cubes of digits
    while(n>0)
    {
        int digit = n%10;
        sum += pow(digit, count);
        n = n/10;
    }
    if(original == sum)
        cout<<"The number is an armstrong number.";
    else
        cout<<"The number is not an armstrong number.";
    return 0;
}