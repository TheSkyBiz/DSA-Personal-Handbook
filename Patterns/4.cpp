/*
1
1 2
1 2 3
1 2 3 4
1 2 3 4 5
*/
#include<bits/stdc++.h>
using namespace std;
int main(){
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < i+1; j++){
            cout << j+1 << " "; // logic: print numbers from 1 to i+1, where i is the current row index
        }
        cout << endl;
    }
    return 0;
}
