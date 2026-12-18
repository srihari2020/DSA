#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    
    
    int t; 
    cin>>t;
    for(int i = 0; i< t; i++){
        int choco;
        cin>>choco;
        string res = "NO";
        if(choco == 2){
            res = "YES";
        }else if(choco % 4 == 2){
            res = "YES";
        }
        cout<<res<<endl;
        
    }

}