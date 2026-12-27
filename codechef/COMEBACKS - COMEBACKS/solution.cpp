#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v;
        for(int i = 0; i<n; i++){
            int a;
            cin>>a;
            v.push_back(a);
        }
        vector<bool>ans(101,false);
        ans[v[0]] = true;
        int c = 0;
        for(int i = 1; i< n; i++){
            if(v[i] != v[i - 1] && ans[v[i]]){
                c++;
            }
            ans[v[i]] = true;
        }
        cout<<c<<endl;
    }

}