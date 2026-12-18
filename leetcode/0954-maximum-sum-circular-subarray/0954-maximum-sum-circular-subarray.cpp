class Solution {
public:
    int maxSubarraySumCircular(vector<int>& readings) {
           int total = 0; 
         int minSum = readings[0];
         int curMin = 0;
         int maxSum = readings[0];
         int curMax = 0;
         
         
         for(int reading : readings){
             curMin = min(curMin + reading,reading);
             minSum = min(curMin, minSum);
             curMax = max(curMax + reading, reading);
             maxSum = max(curMax, maxSum);
             total+=reading;
         }
         if(minSum == total){
             return maxSum;
         }
         return max(maxSum, total-minSum);
    }
};