class Solution {
public:
    int countPrimes(int n) {
        vector<bool>vt(n,true);
        int count = 0;
        for(int i = 2; i<n; i++){
            if(vt[i]){
                count++;
                for(int j = i+i; j<n; j+=i){
                    vt[j] = false;
                }
            }
        }
        return count;
    }
};