#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        string w = "";
        for(int i = 0; i<n;i++){
            if(i+1 < n&& s[i] == s[i+1]){
                i+=1;
            }else{
                w += s[i];
            }
        }
        string ans = "abcdefghijklmnopqrstuvwxyz";
        for(char i : w){
            if(ans.find(i) != string::npos){
                ans.erase(ans.find(i),1);
            }
        }
        cout<<ans<<endl;
    }

}