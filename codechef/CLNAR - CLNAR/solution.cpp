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
        for(int i = 0; i<n; i++){
            int a;
            cin >> a;
            v.push_back(a);
        }
        int max_val = 0;
        int j = 0;
        int max_sec = 0;
        for(int i = n-1; i >=0; i--){
            if(v[i] < max_val){
                j++;
                max_sec = max(max_sec, j);
                
            }else{
                max_val = v[i];
                j = 0;
            }
        }
        cout<< max_sec<<endl;
    }

}