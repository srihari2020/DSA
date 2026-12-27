#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int t;
    cin>> t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v;
        for(int i = 0; i< n; i++){
            int a;
            cin>>a;
            v.push_back(a);
        }
        string ans = "YES";
        sort(v.begin(), v.end());
        
        for(int i = 0 ; i< n; i++){
            if(v[i] > i+1){
                ans = "NO";
                break; 
            }
        }
        cout<<ans<<'
';
        
    }

}