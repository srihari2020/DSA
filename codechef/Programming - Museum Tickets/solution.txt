#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int t;
    cin>>t;
    while(t--){
        int ans = 0;
        int min_val = INT_MAX;
        int n;
        cin>>n;
        for(int i = 0; i< n; i++){
            int a;
            cin>>a;
            min_val = min(a,min_val);
            ans+= min_val;
        }
        cout<<ans<<"
";
    }

}