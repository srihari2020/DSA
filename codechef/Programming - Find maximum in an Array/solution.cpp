#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int t; 
    cin>>t;
    for(int j = 0 ;j< t; j++){
        int n;
        cin>>n;
        vector<int>v;
        for(int i = 0 ;i < n; i++){
            int k;
            cin>>k;
            v.push_back(k);
        }
        int largest = v[0];
        for(int i = 0; i< n; i++){
            largest = max(largest, v[i]);
        }
        cout<< largest<<endl;
        
        
    }

}