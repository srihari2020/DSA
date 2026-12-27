#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int t; 
    cin >> t;
    while(t--){
        vector<int>v;
        int n; 
        cin>>n;
        int sum = 0;
        for(int i=0; i<n; i++){
            int a;
            cin >> a;
            v.push_back(a);
            sum +=v[i];
        }
        
       int max_sum = 0;
        
        for(int i = 0; i<v.size()-1; i++){
           int a = sum - (v[i]/2) - (v[i+1]/2);
           max_sum = max(max_sum, a);
            
        }
        cout<<max_sum<<endl;
        
        
        
    }
    

}