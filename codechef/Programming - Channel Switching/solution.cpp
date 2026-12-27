#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here

    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int>v;
        vector<int>a;
        for(int i = 0 ; i<n; i++){
            int e;
            cin>>e;
            v.push_back(e);
        }
        for(int i = 0 ; i<m; i++){
            int e;
            cin>>e;
            a.push_back(e);
        }
        int i = 0,j = 0, start=1,ans = 0;
        while(i < n || j < m){
            if((i < n && v[i] < a[j]) || j == m){
                if(start == 2){
                    ans++;
                }
                start = 1;
                i++;
            }
            else{
                if(start ==1){
                    ans++;
                }
                start = 2;
                j++;
            }
        }
        cout<<ans<<endl;
    }

}