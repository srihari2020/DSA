#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    int n ;
     cin>>n;
     vector<int>v;
     for(int i = 0 ; i < n ; i++){
         int a ; 
         cin>>a;
         v.push_back(a);
         
     }
     int count = 0;
     
     for(int i = 1 ; i< n; i++){
         if(v[i-1] % 2 ==1 && v[i] % 2 == 0){
             count++;
         }
     }
     cout<<count<<endl;
     
     

}