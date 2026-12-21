class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {

        unordered_map<char,int>mp1;
        unordered_map<char,int>mp2;

        for(char i : word){
            mp1[i]++;
        }
        for(int i = 0; i<chars.size(); i++){
            mp2[chars[i]] =limits[i]; 
        }
        int res = 0;
        for(auto [i,j] : mp2){
            res+= min(j,mp1[i]);
        }
        return res;
        
        
        
    }
};