/*
1
2 3
4 5 6
7 8 9 10
*/
#include<bits/stdc++.h>
using namespace std;
int num = 1;
int main(){
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < i+1; j++){
            cout << num << " ";
            num++;
        }
        cout << endl;
    }
    return 0;
}