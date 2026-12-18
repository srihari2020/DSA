class Solution {
public:
    int sum(int x){
        int j = 0;
        while(x > 0){
            j+= x % 10;
            x/=10;
        }
        return j;
    }
    
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        long long o = 0;
        int dif = max(1,d);
        int freq[100] = {0};
        for(int j = dif; j< n; j++){
            freq[sum(nums[j-dif])]++;
                o+=freq[sum(nums[j])];
            }
            return o;
        }

};