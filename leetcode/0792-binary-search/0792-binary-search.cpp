class Solution {
public:
    int search(vector<int>& nums, int target) {
        bool b = binary_search(nums.begin(), nums.end(), target);
        if(b){
            auto low = lower_bound(nums.begin(), nums.end(), target);
            int indx = low - nums.begin();
            return indx;
        }
        return -1;
    }
};