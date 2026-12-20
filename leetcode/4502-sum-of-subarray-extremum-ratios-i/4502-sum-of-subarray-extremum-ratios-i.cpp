class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double total_ans =0;
        for(int i = 0; i<n; i++){
            int max_val = nums[i];
            int min_val = nums[i];
            for(int j = i; j<n; j++){
                max_val = max(max_val, nums[j]);
                min_val = min(min_val, nums[j]);
                total_ans +=(double)max_val/min_val;
            }
        }
        return total_ans; 
    }
};