class Solution {
public:
    void sortColors(vector<int>& nums) {
         int n = nums.size();
         quickRec(nums, 0 , n-1);
        
    }
    int pivotInd(vector<int>& nums, int low,int high){
        int i = low;
        int j = high;
        int pivot_el = nums[low];
        while(i < j){
            while(i <= high-1 &&nums[i] <= pivot_el){
                i++;
            }
            while(j >= low+1 &&nums[j] > pivot_el){
                j--;
            }
            if(i < j) swap(nums[i], nums[j]);
            
        }
        swap(nums[j],nums[low]);
        return j;
    }
    
    void quickRec(vector<int>& nums,int low, int high){
        if(low <high){
            int pivot = pivotInd(nums,low, high);
            quickRec(nums,low, pivot-1);
            quickRec(nums, pivot+1,high);
        }
    }
    
};