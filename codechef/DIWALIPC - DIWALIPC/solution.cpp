#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int t; 
    cin>> t;
    while(t--){
        int P, B, D, K;
        cin>> P >> B >> D>> K;
        int val = P + B * D;
        if(val <= K){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }

}