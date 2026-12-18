class Solution {
public:
    void subset1(vector<int>& nums, vector<int>& cur,int i , int n, vector<vector<int>> & ans){
        if(i == n){
            ans.push_back(cur);
            return;
        }
        cur.push_back(nums[i]);
        subset1(nums, cur,i+1, n,ans);
        cur.pop_back();
        subset1(nums,cur,i+1,n,ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> cur;
        vector<vector<int>>ans;
        subset1(nums,cur,0,nums.size(),ans);
        return ans;
    }
};