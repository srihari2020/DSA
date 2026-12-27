#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        int one = 2*k -n;
        int two = n-k;
        if(one>=0 && two >=0){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }

}