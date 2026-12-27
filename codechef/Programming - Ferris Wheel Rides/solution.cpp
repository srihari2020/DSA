#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    
    int x,p,m;
    cin>>x>>p>>m;
    int num = m;
    if(x >= 5){
        num += p;
    }
    int val = x * p;
    if(val <= num){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }

}