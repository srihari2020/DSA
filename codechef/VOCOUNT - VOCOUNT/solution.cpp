#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int n;
    cin>>n;
    string s;
    cin>>s;
    int count = 0;
    for(char i : s){
        if(i == 'a' ||i == 'e' ||i == 'i' ||i == 'o' ||i == 'u'){
            count++;
        }
    }
    cout<<count<<endl;

}