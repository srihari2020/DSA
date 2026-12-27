int findMaxConsecutiveOnes(vector<int>& nums) {
    //write code here...
    int n = nums.size();
    int  count  = 0;
    int  rept =0;
    for(int i = 0; i< n; i++){
        if(nums[i] == 1){
            rept++;
        }
        if(nums[i] == 0){
            rept = 0;
        }
        count = max(count, rept);
    }
    return count;
    
    
}