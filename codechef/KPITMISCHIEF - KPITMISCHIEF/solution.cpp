#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int N;
    cin>>N;
    
    string str;
    cin>>str;
    
    int max_val = 0, start= 0 , end = 0;
    for(int i = 0 ; i < N; i++){
        if(str[i] == 'm'){
            int st = i;
            while(i < N && str[i] == 'm'){
                i++;
            }
            int ed = i-1;
            
            if(ed - st +1 > max_val){
                max_val = ed - st +1;
                start = st;
                end = ed;
                
            }
        }
        
        
    }
    cout<<start << " "<< end<<endl;
    
    

}