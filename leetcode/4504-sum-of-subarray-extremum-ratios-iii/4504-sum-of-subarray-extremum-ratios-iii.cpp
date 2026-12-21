class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long a = 1;
        long long b = 0;
        int n = nums.size();
        for(int i = 1; i< n; i++){
            if(nums[i] == nums[i-1]){
                a++;
            }else{
                b+= a*(a+1)/2;
                a = 1;
            }
        }
        b += a*(a+1)/2;
        return b;
        
    }
};