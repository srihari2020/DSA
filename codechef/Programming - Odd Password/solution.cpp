#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    
    string a ;
    cin>> a;
    string b = "";
    for(int i = 0 ; i< a.size(); i++){
        if(i % 2 == 0){
            b+= a[i];
        }
    }
    cout<< b;

}