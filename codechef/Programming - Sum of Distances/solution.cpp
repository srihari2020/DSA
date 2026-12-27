#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int t;
    cin>>t;
    while(t--){
        int a,b,d;
        cin>>a>>b>>d;
        long long val = abs(a-b);
        if(d<val){
            cout<<0<<endl;
        }else if(d == val){
            cout<<val + 1<<endl;
        }else{
            if((d-val) % 2 == 0){
                cout << 2<<endl;
            }else{
                cout<<0<<endl;
            }
        }
    }
    

}