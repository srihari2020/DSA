#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    
    int T;
    cin>>T;
    for(int i = 0; i < T; i++){
        int N, K;
        cin>>N>>K;
        string str;
        cin>> str;
        
        int alarm = 0;
        for(int j = 0; j < N; j++){
            if(str[j] == '1'){
                alarm++;
                j = j + K;
            }
        }
        cout<<alarm<<endl;
    }
    
    

}