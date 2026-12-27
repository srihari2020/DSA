#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    string s;
    cin>>s;
    int res = 1;
    int count = 0;
    for(char i : s){
        if(i != 'A' && i != 'E'&& i != 'I'&& i != 'O'&& i != 'U'){
            count++;
        }
    }
    for(int i = 1; i<= count;i++){
        res*= i;
    }
    cout<<res<<endl;

}