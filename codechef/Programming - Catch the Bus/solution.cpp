#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int x,y,t;
    long long d;
    cin>>x>>y>>t>>d;
    long long val = x * t;
    long long res = d+y * t;
    if(val >= res){
        cout<<"Yes"<<endl;
    }else{
        cout<<"No"<<endl;
    }

}