class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool>v;
        int max_val = 0;
        for(int i : candies){
            max_val  = max(max_val, i);
        }
        for(int i : candies){
            if(i+ extraCandies >= max_val){
                v.push_back(true);
            }else{
                v.push_back(false);
            }
        }
        return v;


        
    }
};