class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int a = 0, numMin = 0, numMax = 0;
        for(int A:nums){
            a+=A;
            numMin = min(numMin,a);
            numMax = max(numMax, a);

        }
        return numMax - numMin;
    }
};