#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int n; 
    cin>>n;
    int count = 0;
    int val = 8;
    for(int i = n; i<val; i++){
        if(i == 2){
            i+=2;
            count++;
        }
        count++;
    }
    cout<<count<<endl;

}