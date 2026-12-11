class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int>v;
        unordered_map<int, int>mp;
        for(int i = 0; i< nums.size(); i++){
            mp[nums[i]]++;
        }
        for(auto [i, j] : mp){
            if(j > 1){
                v.push_back(i);
            }
        }
        return v;
    }
};