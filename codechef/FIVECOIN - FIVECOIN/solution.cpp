#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int n;
    cin>>n;
    int val = 0;
    if(n < 5){
        val = n;
    }else if(n== 5){
        val = 1;
    }else{
        val = (n-5)+1;
    }
    cout<<val;
    

}