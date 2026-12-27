#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int t; 
    cin>>t;
    while(t--){
        vector<int>v1;
        vector<int>v2;
        int n,d;
        cin>>n>>d;
        for(int i = 0; i< n; i++){
            int a;
            cin>>a;
            v1.push_back(a);
        }
        for(int i = 0; i< n; i++){
            int a;
            cin>>a;
            v2.push_back(a);
        }
        int sum_v1 = d;
        int sum_v2 = d;
        int both_shop = 2* d;
        for(int i = 0; i< n; i++){
            sum_v1 += v1[i];
            sum_v2 += v2[i];
            both_shop+= min(v1[i], v2[i]);
        }
        cout<<min({sum_v1,sum_v2,both_shop})<<endl;
       
       
        
        
    }

}