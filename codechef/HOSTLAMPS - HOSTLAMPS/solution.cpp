#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a = sqrt(n);
        if(a % 2 ==0){
            cout<<(a * (a +1))/2<<endl;
        }else{
            cout<<(a * (a -1))/ 2 + (n- a*a+1)<<endl;
        }
        
    }

}