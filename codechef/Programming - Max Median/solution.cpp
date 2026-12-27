#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int t;
    cin>>t;
    while(t--){
        int n ; 
        cin>>n;
        vector<long long>a;
        vector<long long>b;
        for(int i = 0; i<n; i++){
            int j;
            cin>>j;
            a.push_back(j);
        }
         for(int i = 0; i<n; i++){
            int j;
            cin>>j;
            b.push_back(j);
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        int mid = n/2;
        long long ans = LLONG_MAX;
        
        for(int i = 0; i<=mid;++i){
            ans = min(ans,a[mid+i] + b[n-1-i]);
        }
        cout<<ans<<endl;
    }

}