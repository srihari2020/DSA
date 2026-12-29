class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = -1;
        int last = -1;
        auto low = lower_bound(nums.begin(), nums.end(), target);
        first = low - nums.begin();
        auto high = upper_bound(nums.begin(), nums.end(), target);
        last = high - nums.begin();
        int occur = last - first;
        if(occur >0){
            return {first,last-1};
        }else{
            return {-1,-1};
        }

    }
};