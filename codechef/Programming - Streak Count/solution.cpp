#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        
        int t_count =0,t_max = 0;
        int n_count =0,n_max = 0;
        for(int i = 0; i < n; i++){
            int p;
            cin>>p;
            if(p > 0){
                t_count++;
                t_max = max(t_max,t_count);
            }else{
                t_count = 0;
            }
            
        }
        
        
        for(int i = 0; i < n; i++){
            int p;
            cin>>p;
            if(p > 0){
                n_count++;
                n_max = max(n_max,n_count);
            }else{
                n_count = 0;
            }
            
        }
        
        if(t_max > n_max){
            cout<<"TARA"<<endl;
        }else if(n_max > t_max){
             cout<<"NEEL"<<endl;
        }else{
             cout<<"DRAW"<<endl;
        }
        
        
        
    }

}