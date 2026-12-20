class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        int res = 0;
        for(int i: nums){
            mp[i]++;
        }
        for(auto [i,j] : mp){
            res += j-1;
        }
        return res;
    }
};