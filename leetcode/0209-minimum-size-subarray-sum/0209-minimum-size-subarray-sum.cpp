class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l =0;
        int s = 0;
        int min_val = INT_MAX;
        for(int r = 0; r<nums.size(); r++){
            s+= nums[r];
            while(s>= target){

                int val = r-l+1;
                min_val = min(val , min_val);
                s -=  nums[l];
                l++;
            }
        }
        if(min_val == INT_MAX){
            return 0;
        }else{
            return min_val;
        }
        
    }
};