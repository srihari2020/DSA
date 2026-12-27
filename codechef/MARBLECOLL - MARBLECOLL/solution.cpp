#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int t;
    cin>> t;
    while(t--){
        int n;
        cin>>n;
        long long ans = 0;
        vector<int>a(n);
        int min_val = INT_MAX;
        for(int i = 0; i < n; i++){
            cin>>a[i];
            min_val = min(a[i], min_val);
        }
        for(int i = 0 ; i< n; i++){
            ans+= min(a[i],2* min_val);
        }
        
        cout<<ans<<endl;
    }

}