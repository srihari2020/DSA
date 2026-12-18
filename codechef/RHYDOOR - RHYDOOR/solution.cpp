#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int k;
    cin>> k;
    for(int i = 0; i< k ; i++){
        int n;
        cin >> n; 
        string str;
        cin>> str;
        int count = 0;
        int rept = 1;
        for(int j = 1; j< n; j++){
           
            if(str[j] == str[j-1]){
                rept +=1;
                if(rept == 3){
                count +=1;
                rept = 0;
            }
            }else{
                rept = 1;
            }
        }
        
        cout<< count<<endl;
        
        
        
        
        
    }
    

}