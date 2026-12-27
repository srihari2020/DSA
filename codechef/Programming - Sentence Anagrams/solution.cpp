#include <bits/stdc++.h>
using namespace std;


vector<string>anagram(string a){
    
    for(char& i : a){
        if(isalpha(i)){
            i=tolower(i);
        }else{
            i=' '; 
        }
    }
        stringstream ss(a);
    vector<string>w;
    string k;
    while(ss >> k){
        w.push_back(k);
    }
    sort(w.begin(), w.end());
    return w;
    
    
}

int main() {
    // your code goes here
    string s1,s2;
    getline(cin,s1);
    getline(cin,s2);
    if(anagram(s1) == anagram(s2)){
        cout<<"The sentences are anagrams."<<endl;
    }else{
        cout<<"The sentences are not anagrams."<<endl;
    }

    
    
    
    
}