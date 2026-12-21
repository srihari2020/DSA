class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int>mp;
        int val = nums.size()/3;
        vector<int>v;
        for(int i : nums){
            mp[i]++;
        
        }
        for(auto [i,j] : mp){
            if(j > val){
                v.push_back(i);
            }
        }
        return v;
        
    }
};