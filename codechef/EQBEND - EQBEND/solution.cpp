#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int x;
        map<int,vector<int>> mpp;
        
        for(int i =0 ; i < n; i++){
            cin>>x;
            mpp[x].push_back(i);
        }
        
        int ans = n+1;
        for(auto it : mpp){
            if(it.second.size() > 1){
                ans = min(ans,it.second[0] + n-1-it.second.back());
            }
        }
        if(ans==n+1) cout<<-1<<endl;
        else cout<<ans<<endl;
    }

}

push_back local