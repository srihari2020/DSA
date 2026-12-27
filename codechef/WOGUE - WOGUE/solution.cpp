#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    
    int t;
    cin>>t;
    while(t--){
        string s,r;
        cin >>s;
        cin >>r;
        string res = "";
        for(int i = 0; i<5;i++){
            if(s[i] == r[i]){
                res+="G";
                
            }else{
                res+="B";
            }
        }
        cout<<res<<endl;
    }

}