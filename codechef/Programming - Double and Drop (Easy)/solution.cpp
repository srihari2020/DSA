#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int t;
     cin>>t;
     while(t--){
         long long n;
         cin>>n;
         vector<long long>v;
         for(int i = 0; i<n; i++){
             long long a;
             cin>>a;
             v.push_back(a);
         }
         
         long long sum = 0;
         long long max_val = 0;
         for(long long i : v){
             sum += i;
             max_val = max(max_val, i);
         }
         long long res = sum - max_val;
         for(long long i : v){
             long long num = sum + i;
             long long val = max(max_val, 2*i);
             res = max(res, num - val);
         }
         cout<<res<<endl;
         
         
         
     }

}