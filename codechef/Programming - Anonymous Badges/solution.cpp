#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        map<int,int>mp;
        for(int i = 0; i<n; i++){
            int a;
            cin>>a;
            mp[a]++;
        }
        int ans = 0;
        int count = 0;
        for(auto [i,j] : mp){
            if(j >= 2){
                ans+=j;
            }else{
                count++;
            }
        }
        if(count >= 2){
            ans+= 2;
        }else if(count == 1){
            ans+= 1;
        }
        cout<<ans<<endl;
    }
    

}