class Solution {
public:
    bool searchMatrix(vector<vector<int>>& grid, int target) {
         
        int n = grid.size();
        int m = grid[0].size();
        int low = 0;
        int high = n*m-1;
        while(low <=high){
            int mid = (low+high)/2;
            int r = mid/m;
            int c = mid%m;
            if(grid[r][c] == target){
                return true;
            }else if(grid[r][c] > target){
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return false;
        
    }
    
};