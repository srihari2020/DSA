#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int n ;
    cin>> n; 
    string ans = "NO";
    for(int i = 1 ; i<n; i++){
        if(i + (i*2) == n){
            ans = "YES";
        }
    }
    cout<<ans<<endl;

}