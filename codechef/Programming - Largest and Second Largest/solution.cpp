#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    for(int i = 0; i< t; i++){
        vector<int>v;
        int n;
        cin>> n;
        for(int i = 0; i<n; i++){
            int l;
            cin>>l;
            v.push_back(l);
        }
        int first_largest = v[0];
        int second_largest = -1;
        for(int j = 0 ; j < n ; j++){
            if(first_largest < v[j]){
                second_largest = first_largest;
                first_largest = v[j];
            }
            if(second_largest < v[j] && first_largest!= v[j]){
                second_largest = v[j];
            }
        }
        cout<<second_largest + first_largest<<endl;
        
        
    }
}