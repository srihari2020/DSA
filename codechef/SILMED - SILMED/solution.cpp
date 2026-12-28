#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int a,b,c;
    cin>>a>>b>>c;
    if(a> b && b > c){
        cout<<b<<endl;
    }else if(b > a && a > c){
        cout<<a<<endl;
    }else if(a > c && c > b){
        cout<<c<<endl;
    }else if(b == a && a > c){
        cout<<a<<endl;
    }else if(c == b && c > a){
        cout<<b<<endl;
    }else if(c == a && c > b){
        cout<<b<<endl;
    }else{
        cout<<a<<endl;
    }
    

}

endl local
friend keyword
lower_bound snippet
upper_bound snippet